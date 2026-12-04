/* 142ee5c00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142ee5c00(int *param_1,longlong param_2,undefined4 *param_3)

{
  if (((*(int *)(param_2 + 0x38) == _DAT_1498f78f0) &&
      (*(longlong *)(param_2 + 0x18) == _DAT_1498f78d0)) &&
     (*(longlong *)(param_2 + 0x10) == _DAT_1498f78c8)) {
    if (*(int *)(param_2 + 0x3c) == _DAT_1498f78f4) {
      return 1;
    }
    if (*(longlong *)(param_2 + 0x20) == 0) {
      return 1;
    }
  }
  else if (*(longlong *)(param_2 + 0x20) == 0) {
    return 1;
  }
  if ((*(char *)(param_2 + 0x47) == '\x02') || (*param_1 != *(int *)(param_2 + 0x38))) {
    return 1;
  }
  **(undefined4 **)(param_1 + 2) = *param_3;
  return 0;
}

