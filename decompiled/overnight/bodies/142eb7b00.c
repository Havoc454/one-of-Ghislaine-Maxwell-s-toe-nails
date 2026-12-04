/* 142eb7b00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142eb7b00(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (((*(int *)(param_2 + 7) == _DAT_1498f78f0) && (lVar3 = param_2[3], lVar3 == _DAT_1498f78d0))
     && (lVar4 = param_2[2], lVar4 == _DAT_1498f78c8)) {
    if (*(int *)((longlong)param_2 + 0x3c) == _DAT_1498f78f4) {
      return 1;
    }
    if (param_2[4] == 0) {
      return 1;
    }
  }
  else {
    if (param_2[4] == 0) {
      return 1;
    }
    lVar4 = param_2[2];
    lVar3 = param_2[3];
  }
  if ((lVar3 == ((longlong *)*param_1)[1]) && (lVar4 == *(longlong *)*param_1)) {
    uVar2 = param_2[1];
    puVar1 = (undefined8 *)param_1[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    *(undefined4 *)param_1[2] =
         *(undefined4 *)
          (*(longlong *)(*(longlong *)param_1[3] + 8) + 4 + (ulonglong)*(uint *)param_1[4] * 8);
    return 0;
  }
  return 1;
}

