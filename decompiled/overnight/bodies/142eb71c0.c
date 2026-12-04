/* 142eb71c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142eb71c0(undefined8 *param_1,undefined1 (*param_2) [16],undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_3;
  if (((((*(int *)(param_2[3] + 8) != _DAT_1498f78f0) ||
        (*(longlong *)(param_2[1] + 8) != _DAT_1498f78d0)) ||
       (*(longlong *)param_2[1] != _DAT_1498f78c8)) ||
      (uVar2 = 1, *(int *)(param_2[3] + 0xc) != _DAT_1498f78f4)) &&
     (uVar2 = 1, *param_2 == *(undefined1 (*) [16])param_1[1])) {
    *(undefined1 (**) [16])*param_1 = param_2;
    uVar2 = 0;
    if (*(undefined4 **)param_1[2] != (undefined4 *)0x0) {
      **(undefined4 **)param_1[2] = uVar1;
    }
  }
  return uVar2;
}

