# Network-Port-Analyzer

A simple C console tool that identifies common network ports, their associated services, and basic cybersecurity risks.

## Features
- Validates port range (`1 - 65535`)
- Identifies common services (`FTP`, `SSH`, `Telnet`, `DNS`, `HTTP`, `HTTPS`, `RDP`)
- Provides basic security recommendations for each service
- Classifies unknown ports into Well-Known, Registered, or Dynamic ranges

## Compile and Run
```bash
gcc port_info_tool.c -o port_info_tool
./port_info_tool
