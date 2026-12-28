<p align="center"><img src="screenshots/logo.png" alt="Jan 2026 logo" width="96"></p>
<h1 align="center">Jan 2026</h1>
<p align="center">Open-source desktop ChatGPT alternative that downloads and runs LLMs fully offline on Windows</p>
<p align="center"><b>Jan 2026 0.8.8 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD--3--Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.8.8-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_jan-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Jan is an open-source desktop application that runs large language models on your own Windows machine. The project lives in the janhq/jan repository, has collected about 47k stars on GitHub, and is maintained by Menlo Research. You install one setup file, the app opens a chat window, and the conversations, model files, settings and logs stay in your user profile instead of a vendor cloud.

The current build is 0.8.8, published on 28 October 2026, and it is a security release on top of 0.8.7. Links in model replies and tool results now always open in the system browser rather than inside the app window. The local API server checks the origin of browser requests, so a page can only call it from the same machine, from Jan itself, or from a host listed in Settings > Local API Server > Trusted Hosts; plain SDK, script and curl traffic is unchanged. Server-side MCP tool execution stays opt-in per endpoint, file paths are confined to Jan's data folder, and on Windows the app launches system tools from the Windows system folder instead of going through cmd.

The bundled llama.cpp engine moved from 0.5.0 to 0.7.0 (build b11669) and adds an MoE expert GPU cache plus Probabilistic draft sampling and Draft batch size settings for speculative decoding. Old prompt caches are rebuilt once after the update. The release also fixes local models failing to load when a Windows user name contains Cyrillic or other non-English characters, documents failing when an HTTP proxy is set, and an attachment being sent again on every turn. Known issue: local models do not run on Intel Macs, and auto compact for remote models still needs Max Context Tokens set by hand.

On Windows the app supports Windows 10 and higher with x64 processors that have AVX2, or ARM64 on Windows on ARM. The download page offers a separate ARM64 installer. Official requirements list 8 GB of RAM as the floor with 16 GB recommended, 6 GB of VRAM for NVIDIA, AMD or Intel Arc acceleration, and 10 GB of free disk for the app plus models. The screenshots below come from the project documentation and show the empty chat start screen and a conversation with a Travel Planner assistant.

## Screenshots

![Jan desktop app on the start screen with the navigation sidebar for Chats, Projects, Hub and Settings, the project list and a prompt suggestion list](screenshots/jan-2026-2.jpg)

![Jan chat with the Travel Planner assistant answering a three-day Singapore itinerary, favorites and recents threads in the left sidebar](screenshots/jan-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_jan-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Local models through llama.cpp:** The bundled llama.cpp engine runs GGUF models on CPU, NVIDIA, AMD and Intel Arc GPUs. Version 0.7.0 adds an MoE expert GPU cache for mixture-of-experts models and speculative decoding controls for draft sampling and batch size.
- **Built-in model Hub:** The Hub lists downloadable models and shows whether each one fits your hardware, so you pick a size your GPU can hold instead of guessing. Downloads resume and live inside the Jan data folder.
- **Assistants and projects:** Assistants carry their own prompt, model and parameters; projects group threads and attach files. You can switch assistants per chat and keep separate workspaces for different kinds of work.
- **Cloud providers alongside local ones:** OpenAI, Anthropic, Google, Azure, Groq, Mistral, Hugging Face, OpenRouter and any OpenAI-compatible endpoint can be added with a key or a base URL, and each model keeps its own sampling settings.
- **OpenAI-compatible local API server:** Settings > Local API Server starts an endpoint on 127.0.0.1:1337 that answers /v1/chat/completions, so existing SDKs and tools can point at your machine. Binding to 0.0.0.0 requires an API key.
- **Tools, MCP servers and web search:** Jan ships built-in web search and page fetch tools and can attach MCP servers for extra tools. Since 0.8.8 every endpoint has to opt in to server-side tool execution before the local API runs MCP tools on its behalf.
- **Client integrations:** The app documents integrations for Claude Code and OpenClaw, hands out its models through the local API, and lets extensions add their own tools, with sign-in endpoints restricted to http and https addresses.
- **Private by default:** Threads, downloaded models, settings and logs sit in %APPDATA%\Jan\data. Inference against a local model never touches the network, and 0.8.8 tightens file paths and browser-origin checks around the parts that listen for requests.

## What's new in 0.8.8

- **Local models through llama.cpp**
- **Built-in model Hub**
- **Assistants and projects**
- **Cloud providers alongside local ones**

## How to install

1. Download the Windows installer for your architecture (Jan_0.8.8_x64-setup.exe or the ARM64 build) and run it. The wizard installs into your user profile, no admin rights needed for the default path.
2. Launch Jan. On first start the app downloads its default foundation model; wait for the progress to finish or pick a smaller model in the Hub if bandwidth or VRAM is tight.
3. Pick a model in the selector above the chat box, type a question and send it. Local models stream tokens from the llama.cpp engine and work with the network cable unplugged.
4. To change behaviour, open Settings: Local API Server for the OpenAI-compatible endpoint on port 1337, MCP Servers and Web Search for tools, Hardware to pin GPU layers, and Data Folder to move models to another drive.
5. Add a cloud provider under Settings > Model Providers when a local model is not enough, then switch between local and cloud models per assistant. Threads and files are shared across both.
6. To update, install the newer .exe over the old build. Conversations and models stay in %APPDATA%\Jan\data; the 0.8.8 upgrade rebuilds the prompt cache once because the engine changed.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or higher, 64-bit | Windows 11 24H2 or 25H2, x64 or ARM64 build |
| Processor | x64 with AVX2 support (Intel Haswell 2013+ or AMD Excavator 2015+) or ARM64 | Recent 8-core CPU for 7B-14B models |
| Memory (RAM) | 8 GB minimum | 16 GB or more when running 14B models or keeping a browser open |
| Graphics | 6 GB VRAM minimum for NVIDIA, AMD or Intel Arc GPUs; CPU inference works without one | 8 GB or more VRAM for 8B-14B models at full context |
| Disk Space | 10 GB free for the app and a first model | SSD with 40-60 GB free for several quantized models |
| Network | Only needed to download the app, fetch models from the Hub and reach cloud providers | Broadband for the first model download; chat works offline afterwards |

## Compatibility

- Windows 10 and 11 x64 with AVX2, plus a separate ARM64 installer for Windows on ARM
- GPU acceleration for NVIDIA, AMD and Intel Arc, with a CPU-only fallback
- Local models in GGUF format through the bundled llama.cpp engine
- Cloud providers: OpenAI, Anthropic, Google, Azure, Groq, Mistral, Hugging Face, OpenRouter and OpenAI-compatible endpoints
- Also packaged for macOS (Apple Silicon only for local models) and Linux as .deb and AppImage

## FAQ

<details>
<summary>Is Jan free?</summary>

Yes. Jan is an open-source desktop app from Menlo Research; the repository is public and there is no paid tier. Cloud providers you connect bill their own API usage, while local models cost only disk space and compute.

</details>

<details>
<summary>Which version is current?</summary>

0.8.8, released on 28 October 2026. It is a security update over 0.8.7: links open in the system browser, the local API server checks request origin and gains Trusted Hosts, server-side MCP tool execution must be enabled per endpoint, and the bundled llama.cpp engine moves to 0.7.0.

</details>

<details>
<summary>Do I need a GPU?</summary>

No. llama.cpp can run models on the CPU, so Jan works on a laptop with 8 GB of RAM, just slower. For comfortable 7B-14B chats the official requirements list 6 GB of VRAM on NVIDIA, AMD or Intel Arc and 16 GB of RAM.

</details>

<details>
<summary>Where does Jan keep my chats and models?</summary>

In the data folder, by default %APPDATA%\Jan\data on Windows. Threads, downloaded models, settings and logs all live there, and moving the folder to a drive root or the home folder itself is refused so the app cannot lose track of its data.

</details>

<details>
<summary>Can other programs use Jan's model?</summary>

Yes. Turn on Settings > Local API Server and the app serves an OpenAI-compatible endpoint at http://127.0.0.1:1337, including /v1/chat/completions. Binding to 0.0.0.0 needs an API key, and browser-based clients from another host must be added to Trusted Hosts.

</details>

<details>
<summary>Why did my local model stop loading on Windows?</summary>

In builds before 0.8.8, models failed to load when the Windows user name contained non-English characters such as Cyrillic. Update to 0.8.8, which fixes that path handling.

</details>

<details>
<summary>What happens to my proxy settings after the update?</summary>

Remote providers still go through the proxy, but requests from Jan to its own local engine now bypass it. That fixes documents with Use embeddings failing when an HTTP proxy was configured.

</details>

<details>
<summary>Does Jan work offline?</summary>

Local models do: once the model file is downloaded, chat, assistants, projects and the local API server run without a connection. Only the Hub, cloud providers and the download of new models need the network.

</details>

<details>
<summary>Where can I download Jan 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Jan 2026 0.8.8 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: jan 2026 free download, jan 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_jan-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: jan 2026 · jan 2026 free download · jan 2026 full version · jan 2026 offline installer · jan 2026 windows 11 · jan 2026 windows 10 · jan 2026 setup · jan 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Alexey Petrov.
