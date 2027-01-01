<p align="center"><img src="screenshots/logo.png" alt="Paragon Backup & Recovery 2026 logo" width="96"></p>
<h1 align="center">Paragon Backup & Recovery 2026</h1>
<p align="center">Free edition of Paragon's Windows backup suite that images disks, volumes and files and restores them from WinPE media</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-18.32.27-informational">
</p>

<p align="center">
  <a href="https://software-expert.cv/download_paragon-backup-recovery-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Paragon Backup & Recovery 2026 is the Community Edition of Paragon Software's Windows backup suite, build 18.32.27, given away free for non-commercial use. The German company has sold disk management and imaging tools since 1994, and this edition keeps the part most home users need: image a disk, a set of volumes or a folder list, then put it back on the same machine or a replacement drive.

The 18 line adds native Arm64 support for Windows 11 on ARM and Sync with User Account, which stores system information and backup jobs in a Paragon personal dashboard so several machines can be checked in one place. Backup jobs take a source and a destination, and can run on a schedule with a retention rule that removes old images. Archives can be mounted with a drive letter and browsed like any other disk, so pulling a single file out of a six month old image does not need a full restore.

Recovery is the reason the product exists. The free edition builds WinPE bootable media, either with the Windows ADK add-on or from its own images, and the same wizard restores the whole system, including installed programs and settings, on a machine that no longer starts. This repository documents the Windows edition: version details, features, the workflow from download to restore, two screenshots of the application, and a short FAQ. The buttons above lead to our own download page.

## Screenshots

![Paragon Backup and Recovery 18 Community Edition backup job window with the backup source selection list](screenshots/paragon-backup-recovery-2026-select-source.png)

![Paragon Backup and Recovery 18 Community Edition backup destination chooser listing local disks and network locations](screenshots/paragon-backup-recovery-2026-select-destination.png)

<p align="center">
  <a href="https://software-expert.cv/download_paragon-backup-recovery-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## What's inside

- **Backup of disks, volumes, files and folders:** Back up an entire disk, a selection of volumes or a list of files and folders. Selecting the OS partition pulls in the boot partition automatically.
- **Flexible backup scenarios:** Backup type, frequency, retention and a scenario based job that decides what goes where are all configurable per task.
- **Scheduling and disk space management:** Jobs run on a schedule, and old backup images are deleted automatically according to a rule for count or age so the destination does not fill up.
- **Version control:** Archives are kept as versions per job; the version list shows dates and sizes and restores can start from any of them.
- **Mount archives and browse them:** An archive is mounted with a drive letter and browsed like a normal disk, so single files are recovered without a full restore.
- **WinPE recovery media:** The Recovery Media Builder writes a bootable USB stick or disc, with Windows PE from the ADK add-on or from Paragon's own images, and shared folders can be reached from the booted environment.
- **Archive compression and formats:** Images are compressed, and the archive format can be Paragon's own or VHD and VHDX, which Windows can mount without extra software.
- **Arm64 and dashboard sync:** Version 18 runs natively on Windows 11 Arm64 and can sync system information and backup jobs to a Paragon personal dashboard.

## How it works

1. Press a download button on this page and pick the installer for your platform on the landing page, x64 or Arm64, then run it and accept the licence terms.
2. Open the Backup tab and select a backup source: Entire Computer, Disk/Volumes or Files/Folders, then tick the items to protect.
3. Choose the destination: a local folder, an external drive or a network location, and give the job a name.
4. Set the schedule and retention in the job settings, or leave them manual for a single archive.
5. Run the task and watch it in Backup tasks; afterwards the archive can be mounted from the restore section and browsed.
6. Before a system failure, open the Recovery Media Builder and write a WinPE USB stick; boot from it to restore the image onto a dead machine.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 x64 (1809 and newer), Windows 11 x64, Windows 11 Arm64; 64-bit platforms only | Windows 11 24H2 or later, x64 or Arm64 |
| Processor | 1 GHz or faster 64-bit CPU, x64 or Arm64 | Multi-core x64 CPU |
| Memory (RAM) | 2 GB or more | 8 GB for imaging large disks |
| Disk Space | 250 MB of free space for the application | A second drive or external USB disk for the archive |
| Graphics | SVGA video adapter and monitor | Any DirectX capable adapter for the WinPE environment |
| Network | Internet connection for activation and for archives on a network share; ports 80 and 443 must be open | Gigabit Ethernet to a NAS or file server |

## Compatibility

- Windows 10 x64 from version 1809, Windows 11 x64 and Windows 11 Arm64 (no 32-bit Windows in the 18 line)
- File systems: NTFS, FAT32, big and small FAT, ext2 and newer, ReiserFS 3, Linux Swap, HFS+ and Btrfs read, XFS extents
- Bus interfaces: PATA, SATA, eSATA, SCSI, IDE and SATA RAID, USB, IEEE 1394 and PC Card controllers
- Storage Spaces, Advanced Format drives and drives with non 512 byte sectors
- Archive formats: Paragon's own pfi archives, plus VHD and VHDX images
- Network destinations: shared folders on Windows PCs, SMB shares and NAS boxes

## FAQ

<details>
<summary>Is Paragon Backup & Recovery Community Edition really free?</summary>

Yes, for non-commercial use. There is no key and no time limit. Commercial use requires Paragon Hard Disk Manager for Business, and the paid Hard Disk Manager Advanced adds partitioning and mail notifications.

</details>

<details>
<summary>Which version is current in 2026?</summary>

The Community Edition build is 18.32.27, labelled Paragon Backup and Recovery 18 Community Edition in the application window.

</details>

<details>
<summary>Does it run on 32-bit Windows?</summary>

No. Version 18 is 64-bit only: Windows 10 x64 1809 and newer, Windows 11 x64 and Windows 11 Arm64.

</details>

<details>
<summary>Can I restore a single file from an image?</summary>

Yes. Mount the archive with a drive letter, browse it like any other disk and copy the file out, which is faster than a full restore.

</details>

<details>
<summary>What is WinPE media for?</summary>

A machine that will not boot cannot run the backup program, so the recovery media boots Windows PE from a USB stick or disc and runs the restore from there.

</details>

<details>
<summary>Can it back up to a network drive?</summary>

Yes, a shared folder on another PC or a NAS can be the destination, and the credentials can be saved with the job.

</details>

<details>
<summary>Does it support VHD or VHDX images?</summary>

Yes. The archive format can be set to VHD or VHDX, which Windows itself can mount without Paragon's tools.

</details>

<details>
<summary>Where do the download buttons go?</summary>

To our own landing page for Paragon Backup & Recovery, which links to the official Paragon download. This repository is an independent reference page and does not host the installer.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_paragon-backup-recovery-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Lukas Brandt.
