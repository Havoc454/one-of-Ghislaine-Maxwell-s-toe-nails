/* 144d048c0 | Ghidra decompilation */

void FUN_144d048c0(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x10) + 0x48);
  if (lVar2 == 0) {
    if (9 < (*param_4 & 0x1e)) {
      if ((*param_4 >> 9 & 1) == 0) {
        FUN_145282af0();
      }
      else {
        FUN_141a1bbd0(param_4);
      }
    }
    *param_4 = *param_4 & 0xffffffe0 | 0xc;
    param_4[4] = 0;
    param_4[5] = 0;
    return;
  }
  plVar3 = (longlong *)(lVar2 + 0x38);
  piVar1 = (int *)(*plVar3 + 0x18);
  *piVar1 = *piVar1 + 1;
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 10;
  *(longlong *)(param_4 + 4) = *plVar3;
  return;
}

