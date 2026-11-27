#include <iostream> 
#include <iomanip> 

using namespace std; 

struct Tamu
{
    string nama; 
    string nomorIdentitas; 
    string nomorTelepon; 
};

struct Reservasi
{
    int nomorReservasi; 
    Tamu dataTamu; 
    int nomorKamar; 
    int lamaMenginap;
    int totalBiaya; 
};

struct Kamar {
    int nomor;
    string tipe;
    int harga;
    string status;
};

Kamar kamar[6] = {
    {101, "Mondstadt", 500000, "Available"},
    {102, "Mondstadt", 500000, "Available"},
    {201, "Liyue", 900000, "Available"},
    {202, "Liyue", 900000, "Available"},
    {301, "Fontaine", 1500000, "Available"},
    {302, "Fontaine", 1500000, "Available"}
};


void dataRoom() {
    system("cls");

    cout << setfill('=') << setw(75) << "" << endl;
    cout << setfill(' ');
    cout << right << setw(34) << "DATA ROOM" << endl;
    cout << setfill('=') << setw(75) << "" << endl;
    cout << setfill(' ');

    cout << left
         << setw(15) << "Room Number"
         << setw(18) << "Room Type"
         << setw(20) << "Price/Night"
         << setw(15) << "Status" << endl;

    cout << setfill('-') << setw(75) << "" << endl;
    cout << setfill(' ');

    for (int i = 0; i < 6; i++) {
        cout << left
             << setw(15) << kamar[i].nomor
             << setw(18) << kamar[i].tipe
             << setw(20) << kamar[i].harga
             << setw(15) << kamar[i].status << endl;
    }

    cout << setfill('=') << setw(75) << "" << endl;
}

Tamu inputGuest() {
    system("cls");

    Tamu tamu;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << setw(33) << right << "RESERVE ROOM" << endl;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << left << setw(25) << "  Enter Guest Name" << ": ";
    getline(cin >> ws, tamu.nama);

    cout << left << setw(25) << "  Enter Identity Number" << ": ";
    cin >> tamu.nomorIdentitas;

    cout << left << setw(25) << "  Enter Phone Number" << ": ";
    cin >> tamu.nomorTelepon;

    cout << setfill('-') << setw(50) << "" << endl;
    cout << setfill(' ');

    return tamu;
}

//rekursif 
int countAvailable(int index) {
    if (index == 6) {
        return 0;
    }

    if (kamar[index].status == "Available") {
        return 1 + countAvailable(index + 1);
    }

    return countAvailable(index + 1);
}

int searchRoom(int nomor){
    for (int i = 0; i < 6; i++)
    {
        if (kamar[i].nomor == nomor)
        {
            return i; 
        }
        
    }
    
    return -1; 
}

int calculateTotal(int index, int malam) {
    return kamar[index].harga * malam;
}

void updateRoomStatus(int index, string status) {
    kamar[index].status = status;
}

void reserveRoom(Tamu tamu){
    Reservasi reservasi;
    reservasi.dataTamu = tamu;

    dataRoom(); 
    int available = countAvailable(0);
    cout << "Available Rooms: " << available << endl;

    int nomor, malam, room; 

    do {
        cout << "Enter Room Number: ";
        cin >> nomor;

        room = searchRoom(nomor);

        if (room == -1) {
            cout << "\nRoom not found! Please enter another room number.\n" << endl;
        }
        else if (kamar[room].status == "Occupied") {
            cout << "\nRoom is not available! Please choose another room.\n" << endl;
        }
        else {
            cout << "\nRoom is available!" << endl;
        }

    } while (room == -1 || kamar[room].status == "Occupied");

    
    do {
        cout << "Enter Stay Duration (night): ";
        cin >> malam;

        if (malam <= 0) {
            cout << "\nInvalid stay duration! Please enter a valid number.\n" << endl;
        }

    } while (malam <= 0);


    reservasi.nomorKamar = nomor;
    reservasi.lamaMenginap = malam;
    reservasi.totalBiaya = calculateTotal(room, malam);
    updateRoomStatus(room, "Occupied"); 

    system("cls");
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');
    cout << right << setw(34) << "RESERVATION SUCCESS" << endl;
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');
    cout << left << setw(20) << "Guest Name" << ": "
        << reservasi.dataTamu.nama << endl;
    cout << left << setw(20) << "Identity Number" << ": "
        << reservasi.dataTamu.nomorIdentitas << endl;
    cout << left << setw(20) << "Phone Number" << ": "
        << reservasi.dataTamu.nomorTelepon << endl;
    cout << left << setw(20) << "Room Number" << ": "
        << reservasi.nomorKamar << endl;
    cout << left << setw(20) << "Stay Duration" << ": "
        << reservasi.lamaMenginap << " night(s)" << endl;
    cout << left << setw(20) << "Total Payment" << ": Rp"
        << reservasi.totalBiaya << endl;
    cout << setfill('-') << setw(50) << "" << endl;
    cout << setfill(' ');
    cout << left << setw(20) << "Status" << ": "
        << "Check-in Successful!" << endl;
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    system("pause"); 
}

void checkOut(){
    system("cls"); 
    dataRoom(); 

    int nomor; 
    cout << endl;
    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << right << setw(33) << "CHECK-OUT ROOM" << endl;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << left << setw(22) << "  Enter Room Number" << ": ";
    cin >> nomor;

    cout << setfill('-') << setw(50) << "" << endl;
    cout << setfill(' ');

    int room = searchRoom(nomor);
    if (room == -1) {
        cout << "Room not found!" << endl;
        system("pause");
        return;
    } else if (kamar[room].status == "Available")
    {
        cout << "Room is already available!" << endl;
        system("pause");
        return;
    }

    // Menampilkan informasi kamar
    cout << endl;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << right << setw(34) << "ROOM INFORMATION" << endl;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << left << setw(20) << "Room Number" << ": "
         << kamar[room].nomor << endl;

    cout << left << setw(20) << "Room Type" << ": "
         << kamar[room].tipe << endl;

    cout << left << setw(20) << "Price/Night" << ": Rp"
         << kamar[room].harga << endl;

    // Mengubah status kamar
    updateRoomStatus(room, "Available");

    cout << setfill('-') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << right << setw(32) << "CHECK-OUT SUCCESSFUL!" << endl;

    cout << left << setw(20) << "Room Status" << ": "
         << "Available" << endl;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    system("pause");
}


int main(){
    int menu; 
    char back; 
    do
    {
        system("cls"); 
        cout << setw(10) << "=======================" << setw(10) << endl; 
        cout << setw(10) << " Fontaine Palace Hotel" << setw(10) << endl; 
        cout << setw(10) << "=======================" << setw(10) << endl; 
        cout << setw(10) << "WELCOME BACK TRAVELER!" << setw(10) << endl; 
        cout << setw(10) << "Please Choose your Menu Here" << setw(10) << endl; 
        cout << setw(10) << "    1. Data Room" << endl;
        cout << setw(10) << "    2. Reserve Room" << endl;
        cout << setw(10) << "    3. Check-Out" << endl;
        cout << setw(10) << "    4. Exit" << endl;
        cout << setw(10) << "=======================" << setw(10) << endl; 
        cout << setw(10) << "Input your choice : "; cin >> menu; 

        switch (menu)
        {
        case 1:
            system("cls"); 
            dataRoom(); 
            break;
        case 2: {
            Tamu tamu = inputGuest();
            reserveRoom(tamu);
            break;
        }

        case 3:
            checkOut(); 
            break;

        case 4:
            cout << "Thank you for using Fontaine Palace Hotel!" << endl;
            return 0;
        
        default:
            cout << "Invalid input, please try again!" << endl;
            break;
        }

        cout << endl; 
        cout << setw(10) << "=======================" << setw(10) << endl; 
        cout << setw(10) << "Back to menu(y/n)? "; cin >> back; 
    } while (back == 'y' || back == 'Y');
    
}