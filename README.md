<p align="center"><img src="screenshots/logo.png" alt="5KPlayer 2026 logo" width="96"></p>
<h1 align="center">5KPlayer 2026</h1>
<p align="center">Free Windows media player with 4K HEVC playback, DLNA streaming, AirPlay mirroring and built-in video download</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-6.10-informational">
</p>

<p align="center">
  <a href="https://software-expert.cv/download_5kplayer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

5KPlayer 2026 is the current Windows build of DearMob's free media player, version 6.10, a 6.94 MB installer for Windows 7 through 11. It covers the usual player ground (MP4, MKV, MTS, MOV, WebM and the rest) and adds two things players rarely carry at once: it decodes 4K UHD and 8K video with HEVC and HDR support, and it runs the machine as a DLNA server and renderer plus an AirPlay sender and receiver, so a phone or a TV on the same network plays from the same library.

The library window has tabs for Favorites, Movies, Music, DLNA, Videos, AirPlay and Playlists, and a list pane that shows size and duration before a file is opened. Right-click menus handle the routine jobs: play, open folder, convert, download, add to a playlist. Hardware decoding is switched on in Settings, and the same tab holds the DLNA and AirPlay toggles with a service status line. YouTube, Vimeo, Dailymotion, Instagram and Facebook links can be dropped into the download box, and the player pulls the file into the library instead of streaming it.

Two caveats before the download. The app is freeware and ad-supported, so the installer and the window carry promotional offers, and the bundled downloader works on public links that the sites themselves allow. This repository covers the Windows edition: requirements, a feature tour, the install-to-first-play steps, real interface screenshots and a short FAQ. The button above leads to our own download page.

## Screenshots

![5KPlayer 2026 library window with the Favorites, Movies, Music, DLNA and Videos tabs](screenshots/5kplayer-2026-library.png)

![5KPlayer 2026 Settings dialog with the DLNA and AirPlay service switches](screenshots/5kplayer-2026-dlna-airplay.png)

<p align="center">
  <a href="https://software-expert.cv/download_5kplayer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## What's inside

- **4K and 8K playback:** Plays UHD files with H.264, H.265/HEVC, VP8, VP9, VP10 and MPEG codecs, including HDR material, with GPU decoding switched on in Settings.
- **Wide format support:** MP4, MKV, MTS, M2TS, MPG, MPEG, MOV and WebM video; WAV, MP3, FLAC, AC3, AAC and WMA audio; plus subtitle files loaded from the right-click menu.
- **DLNA server and player:** Publishes the machine as a DLNA media server for TVs and consoles, and acts as a renderer so an Android device can throw its screen over.
- **AirPlay mirroring:** Receives AirPlay mirroring from an iPhone or iPad, and sends video to an Apple TV or any AirPlay receiver on the network.
- **Online video download:** Pastes links from YouTube, Vimeo, Dailymotion, Instagram and Facebook, and about 300 sites in total, then saves the file to the library.
- **Online radio:** A built-in radio tab keeps a list of stations and streams them without opening a browser.
- **Playlists and library:** Favorites, Movies, Music and Videos tabs sort the collection, and playlists can be saved, renamed and cleared from the New List button.
- **Settings in one window:** Hardware acceleration, DLNA and AirPlay services, proxy, language and playlist behavior all sit in a single Settings dialog.

## How it works

1. Press the download button on this page and get the 5KPlayer 2026 installer from the landing page, then run 5kplayer-setup.exe and finish the wizard.
2. Launch 5KPlayer and drop a video onto the window, or open the Library tab to add a folder to the collection.
3. Open Settings, tick hardware acceleration, and switch DLNA or AirPlay on if a TV or phone is on the same network.
4. Use the download tab for a video link, or right-click a library item to add it to a playlist or convert it.
5. Check the DLNA and AirPlay status lines in Settings before expecting a device to appear, then pick the device from its own menu.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 7, 8, 8.1, 10 or 11 | Windows 11 or Windows 10 (64-bit) |
| Processor | 1 GHz or faster x86/x64 CPU | Quad-core CPU for 4K and 8K playback |
| Memory (RAM) | 1 GB minimum | 4 GB or more with HDR and HEVC |
| Disk Space | About 100 MB for the program | SSD with room for the media library |
| Graphics | Any DirectX 9 compatible GPU | DirectX 11 GPU with hardware decoding for 4K/8K |
| Network | Needed for DLNA, AirPlay, radio and downloads | Broadband connection |

## Compatibility

- Windows 7, 8, 8.1, 10 and 11, in 32-bit and 64-bit editions
- DLNA servers, renderers and TVs on the same local network
- AirPlay senders and receivers, including iPhone, iPad and Apple TV
- Video codecs H.264, H.265/HEVC, VP8, VP9, VP10 and MPEG; audio WAV, MP3, FLAC, AC3, AAC and WMA
- Mobile builds for iOS and Android exist, though this repository covers only the Windows edition

## FAQ

<details>
<summary>Is 5KPlayer 2026 really free?</summary>

Yes, it is freeware, funded by advertising and offers inside the installer and the app window. There is no subscription, and the player keeps working without an account. This repository only documents the software.

</details>

<details>
<summary>Can 5KPlayer play 4K and 8K video without stutter?</summary>

It plays UHD files when hardware decoding is enabled in Settings and the GPU supports the codec. On an older CPU with software decoding, 8K files will drop frames.

</details>

<details>
<summary>How do I stream to a TV?</summary>

Turn the DLNA service on in Settings, make sure the TV is on the same network, then open the DLNA tab and pick the renderer. 5KPlayer can also run as the server that the TV reads from.

</details>

<details>
<summary>Does AirPlay mirroring work from an iPhone?</summary>

Yes, once the AirPlay service is switched on in Settings and the phone is on the same network; the computer appears in the phone's screen mirroring list.

</details>

<details>
<summary>Where do downloaded videos go?</summary>

Into the folder set in Settings, by default the Downloads folder under the user profile, and the finished file appears in the Videos tab of the library.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_5kplayer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Marek Novotny.
