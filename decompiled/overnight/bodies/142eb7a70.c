/* 142eb7a70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142eb7a70(longlong *param_1,undefined1 (*param_2) [16])

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (((*(int *)(param_2[3] + 8) == _DAT_1498f78f0) &&
      (*(longlong *)(param_2[1] + 8) == _DAT_1498f78d0)) &&
     (*(longlong *)param_2[1] == _DAT_1498f78c8)) {
    if (*(int *)(param_2[3] + 0xc) == _DAT_1498f78f4) {
      return 1;
    }
    if (*(longlong *)param_2[2] == 0) {
      return 1;
    }
  }
  else if (*(longlong *)param_2[2] == 0) {
    return 1;
  }
  if ((char)param_1[1] == '\x01') {
    if (*(int *)(param_2[3] + 8) == 0x4f31c2d3) {
LAB_142eb7ae3:
      uVar2 = *(undefined8 *)(*param_2 + 8);
      puVar1 = (undefined8 *)*param_1;
      *puVar1 = *(undefined8 *)*param_2;
      puVar1[1] = uVar2;
      return 0;
    }
  }
  else if (param_2[1] == *param_2) goto LAB_142eb7ae3;
  return 1;
}

