nilai = int(input("Masukkan nilai: "))

if nilai < 0 or nilai >= 100:
    print("Anda Menginput Melebihi Limit Bilangan")
elif nilai >= 20:
    print("Puluhan")
elif nilai >= 10:
    print("Belasan")
elif nilai >= 1:
    print("Satuan")
else:
    print("Nol")