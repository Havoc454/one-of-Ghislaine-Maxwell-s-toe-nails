/* 142ed6f40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142ed6f40(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (((((int)param_2[7] != _DAT_1498f78f0) || (param_2[3] != _DAT_1498f78d0)) ||
      (param_2[2] != _DAT_1498f78c8)) ||
     (uVar1 = 1, *(int *)((longlong)param_2 + 0x3c) != _DAT_1498f78f4)) {
    uVar1 = 1;
    if (((((longlong *)param_1[1])[1] == param_2[1]) && (*(longlong *)param_1[1] == *param_2)) &&
       (param_2[4] != 0)) {
      *(undefined1 *)*param_1 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}

