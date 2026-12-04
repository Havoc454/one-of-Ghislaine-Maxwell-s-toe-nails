/* 1420b1070 | Ghidra decompilation */

undefined8 FUN_1420b1070(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)(*(uint *)(param_1 + 0x9c) >> 0x11 & 0x1f) * 0x238;
  if (*(int *)(lVar2 + 0x14abbf3c4) != 0) {
    bVar1 = *(byte *)(lVar2 + 0x14abbf3fd);
    if ((bVar1 != 0xff) &&
       (*(short *)(*(longlong *)(lVar2 + 0x14abbf3d0) +
                  (ulonglong)
                  (*(int *)(lVar2 + 0x14abbf3c4) * (*(uint *)(param_1 + 0x9c) & 0x1ffff) +
                  (uint)bVar1) * 2) != -1)) {
      return CONCAT71((int7)((ulonglong)*(longlong *)(lVar2 + 0x14abbf3e0) >> 8),
                      *(longlong *)(*(longlong *)(lVar2 + 0x14abbf3e0) + (ulonglong)bVar1 * 0x10) !=
                      0);
    }
  }
  return 0;
}

