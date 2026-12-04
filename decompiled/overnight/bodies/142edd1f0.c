/* 142edd1f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142edd1f0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int *piVar3;
  
  if ((((*(int *)(param_2 + 0x38) != _DAT_1498f78f0) ||
       (*(longlong *)(param_2 + 0x18) != _DAT_1498f78d0)) ||
      (*(longlong *)(param_2 + 0x10) != _DAT_1498f78c8)) ||
     (uVar2 = 1, *(int *)(param_2 + 0x3c) != _DAT_1498f78f4)) {
    lVar1 = *(longlong *)(param_1[1] + 0x38);
    uVar2 = 1;
    piVar3 = (int *)&UNK_14671a1d0;
    if (lVar1 != 0) {
      piVar3 = (int *)(lVar1 + 8);
    }
    if (((*piVar3 == *(int *)(param_2 + 0x38)) &&
        (*(int *)(param_1[1] + 0x40) == *(int *)(param_2 + 0x3c))) &&
       (*(undefined1 (*) [16])(param_2 + 0x10) == *(undefined1 (*) [16])param_1[2])) {
      *(undefined1 *)*param_1 = 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}

