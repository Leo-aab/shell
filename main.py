import pty
import ctypes

pty.spawn("/bin/bash")

try:
    lib = ctypes.CDLL("shell")
except OSError:
    print("nao foi possivel inicializar o script")
    exit()

print(lib)
