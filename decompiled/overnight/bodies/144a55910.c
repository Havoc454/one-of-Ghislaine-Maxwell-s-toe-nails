/* 144a55910 | Ghidra decompilation */

void FUN_144a55910(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar2 = *(longlong *)(*param_1 + 0x2f0);
  if (lVar2 == 0) {
    return;
  }
  lVar1 = *(longlong *)(lVar2 + 0x20);
  if (lVar1 == 0) {
    *(byte *)(lVar2 + 0x3c) = *(byte *)(lVar2 + 0x3c) & 0xfe;
    return;
  }
  if ((*(char *)(lVar1 + 0x60) == '\x01') && (*(int *)(lVar1 + 0x48) != 4)) {
    *(undefined4 *)(lVar1 + 0x48) = 4;
    uVar3 = FUN_144ed0ab0(*(undefined4 *)(lVar1 + 100));
    *(undefined4 *)(lVar1 + 0x4c) = uVar3;
    *(undefined4 *)(lVar1 + 0x5c) = *(undefined4 *)(lVar1 + 0x58);
  }
  return;
}

