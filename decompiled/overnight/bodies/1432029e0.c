/* 1432029e0 | Ghidra decompilation */

void FUN_1432029e0(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 < 0x200) {
    if ((param_4 != 0x10) && (param_4 != 0x80)) {
      return;
    }
  }
  else if (param_4 != 0x200) {
    if (param_4 != 0x8000) {
      return;
    }
    if (param_1 == 0) {
      return;
    }
    *(byte *)(param_1 + 0x1ba) = *(byte *)(param_1 + 0x1ba) | 4;
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if ((*(longlong *)(param_1 + 0x2688) == 0) ||
     ((*(byte *)(*(longlong *)(param_1 + 0x2688) + 0x171) & 2) == 0)) {
    uVar1 = *(uint *)(param_1 + 0x1b8) & 0xfffbffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1b8) | 0x40000;
  }
  *(uint *)(param_1 + 0x1b8) = uVar1;
  return;
}

