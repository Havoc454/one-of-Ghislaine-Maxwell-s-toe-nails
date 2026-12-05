/* 143d50aa0 | Ghidra decompilation */

void FUN_143d50aa0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144fe39f0(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar1 != 0) {
    lVar1 = FUN_14019bd30(*(undefined8 *)(lVar1 + 0x88));
    if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0xd0) & 0x7ff) == 0x240)) {
      *(undefined1 *)(lVar1 + 0x273) = 1;
    }
  }
  return;
}

