
use std::io::{self, Write};

// input user
fn input() -> String {
    io::stdout().flush().unwrap();

    let mut data = String::new();
    io::stdin().read_line(&mut data).unwrap();
    data.trim().to_string()
}

// simple linear search
fn searching(data: &[i32], target: i32) -> Option<usize> {
    for i in 0..data.len() {
        if data[i] == target {
            return Some(i);
        }
    }
    None
}

// simple bubble sort
fn sorting(data: &mut [i32]) {
    for i in 0..data.len() {
        for j in 0..data.len() - i - 1 {
            if data[j] > data[j + 1] {
                data.swap(j, j + 1);
            }
        }
    }
}

fn main() {
    // starter dummy data
    let mut data = vec![10, 50, 30, 20, 70, 40, 90];

    println!("================================");
    println!("   P12 Searching dan Sorting");
    println!("================================");
    println!("Nama  : Surya Basyarah Putra");
    println!("NIM   : 251011402227");
    println!("Kelas : 03TPLE011");
    println!("================================");

    loop {
        println!("\nData: {:?}", data);
        println!("\nMENU PROGRAM");
        println!("1. Searching");
        println!("2. Sorting");
        println!("3. Input Data Baru");
        println!("0. Keluar");
        print!("Masukkan pilihan: ");

        match input().as_str() {
            "1" => {
                print!("\nMasukkan angka yang dicari: ");

                match input().parse::<i32>() {
                    Ok(target) => {
                        match searching(&data, target) {
                            Some(index) => {
                                println!("Data {} ditemukan!", target);
                                println!("Index: {}", index);
                                println!("Posisi: {}", index + 1);
                            }
                            None => {
                                println!("Data tidak ditemukan!");
                            }
                        }
                    }
                    Err(_) => println!("Input tidak valid!"),
                }
            }

            "2" => {
                println!("\nSebelum sorting: {:?}", data);

                sorting(&mut data);

                println!("Sesudah sorting: {:?}", data);
            }

            "3" => {
                print!("\nMasukkan angka, pisahkan dengan spasi: ");

                let nilai = input();

                match nilai
                    .split_whitespace()
                    .map(|x| x.parse::<i32>())
                    .collect::<Result<Vec<i32>, _>>()
                {
                    Ok(angka) if !angka.is_empty() => {
                        data = angka;
                        println!("Data berhasil diperbarui!");
                    }
                    _ => println!("Input tidak valid!"),
                }
            }

            "0" => {
                println!("Program selesai. Terima kasih!");
                break;
            }

            _ => println!("Pilihan tidak tersedia!"),
        }
    }
}
