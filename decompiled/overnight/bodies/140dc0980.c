/* 140dc0980 | Ghidra decompilation */

void FUN_140dc0980(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  byte bVar2;
  
  if ((*(char *)(param_1 + 0x89) != '\x01') || (*(char *)(param_4 + 0x444) != '\x01')) {
    return;
  }
  *(undefined1 *)(param_1 + 0x89) = 0;
  bVar2 = FUN_1406d21e0(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x8c));
  *(byte *)(param_1 + 0x88) = bVar2 ^ 1;
  if (*(char *)(param_1 + 0x8a) != '\0') {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x80);
  if (((lVar1 != 0) && (*(int *)(param_1 + 0x78) != 0)) && (*(int *)(param_1 + 0x7c) != 0)) {
    FUN_142111ce0(lVar1 + 0x18 + (ulonglong)*(uint *)(lVar1 + 0x10) * 0x30);
  }
  return;
}

