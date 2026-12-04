/* 142c64380 | Ghidra decompilation */

void FUN_142c64380(longlong param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x958) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x958) != 2) {
    *(undefined4 *)(param_1 + 0x958) = 2;
    *(undefined4 *)(param_1 + 0x964) = uRam000000014a955174;
    FUN_142c63aa0();
    if (((0 < *(int *)(param_1 + 0x958)) && (lVar1 = *(longlong *)(param_1 + 0x8b0), lVar1 != 0)) &&
       (*(char *)(lVar1 + 0x30) == '\x03')) {
      lVar1 = FUN_144fab120(*(undefined4 *)(lVar1 + 0x9c));
      if (lVar1 != 0) {
        *(byte *)(lVar1 + 0x10) = *(byte *)(lVar1 + 0x10) & 0xdf;
      }
    }
  }
  return;
}

