# lumix-fz1000-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix FZ1000** (`FZ1K_V22.bin`, v2.20 (0x0220)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **FZ1000** ("FZ1000" (rev 0x0220)) |
| **Firmware File** | `FZ1K_V22.bin` (41.57 MB, v2.20 (0x0220)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 23 (6 plain/sparse [flg=2], 17 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share/eww/en/dsc/fz1000/FZ1K_V22.zip |

## Usage

```bash
node open-camera-firmware.mjs info FZ1K_V22.bin
node open-camera-firmware.mjs unpack FZ1K_V22.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
