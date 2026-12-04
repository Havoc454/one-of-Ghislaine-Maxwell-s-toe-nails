/* 14263ae60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14263ae60(undefined8 *param_1,undefined1 (*param_2) [16])

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((((*(int *)(param_2[3] + 8) != _DAT_1498f78f0) ||
       (*(longlong *)(param_2[1] + 8) != _DAT_1498f78d0)) ||
      (*(longlong *)param_2[1] != _DAT_1498f78c8)) || (*(int *)(param_2[3] + 0xc) != _DAT_1498f78f4)
     ) {
    if ((*(int *)*param_1 == 0) && (*(undefined1 (*) [16])(param_1[2] + 0x10) == *param_2)) {
      *(int *)*param_1 = *(int *)(param_2[3] + 8);
    }
    if (*(int *)param_1[1] == 0) {
      lVar1 = param_1[3];
      if (*(int *)(lVar1 + 0x38) == _DAT_1498f78f0) {
        lVar2 = *(longlong *)(lVar1 + 0x10);
        lVar3 = *(longlong *)(lVar1 + 0x18);
        if (((lVar3 == _DAT_1498f78d0) && (lVar2 == _DAT_1498f78c8)) &&
           (*(int *)(lVar1 + 0x3c) == _DAT_1498f78f4)) goto LAB_14263af0e;
      }
      else {
        lVar2 = *(longlong *)(lVar1 + 0x10);
        lVar3 = *(longlong *)(lVar1 + 0x18);
      }
      if ((*(longlong *)(*param_2 + 8) == lVar3) && (*(longlong *)*param_2 == lVar2)) {
        *(int *)param_1[1] = *(int *)(param_2[3] + 8);
      }
    }
  }
LAB_14263af0e:
  if ((*(int *)*param_1 == 0) ||
     (((*(int *)param_1[1] == 0 && (*(longlong *)(param_1[3] + 0x10) != 0)) &&
      (*(longlong *)(param_1[3] + 0x18) != 0)))) {
    return 1;
  }
  return 0;
}

