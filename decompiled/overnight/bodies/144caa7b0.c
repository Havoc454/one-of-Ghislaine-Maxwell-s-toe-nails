/* 144caa7b0 | Ghidra decompilation */

void FUN_144caa7b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  GameString16 *value;
  ushort uVar1;
  ulonglong uVar2;
  
  uVar1 = *(ushort *)(param_2[2] + 8);
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      value = *(GameString16 **)(*(longlong *)param_2[2] + uVar2 * 8);
      if (value != (GameString16 *)0x0) {
        ReleaseGameString(value);
        FreeGameMemory(value,0x18);
        uVar1 = *(ushort *)(param_2[2] + 8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if ((*(short *)(param_2[2] + 10) != 0) && (*(longlong *)param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

