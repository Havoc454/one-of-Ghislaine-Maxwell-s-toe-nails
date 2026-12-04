/* 143e0b0f0 | Ghidra decompilation */

bool FUN_143e0b0f0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lStack_30;
  undefined8 uStack_28;
  
  if (*(longlong *)(param_2 + 0xa00) == 0) {
    if (*(longlong *)(param_1 + 8) == 0) {
code_r0x000143e0b194:
      bVar2 = true;
    }
    else {
      uVar1 = 0;
      do {
        FUN_145085f20(param_1,&lStack_30);
        if (lStack_30 == 0) goto code_r0x000143e0b194;
        FUN_143e0b1a0(lStack_30,uStack_28,param_1,param_2);
        bVar2 = uVar1 < 0x3f;
      } while ((bVar2) && (uVar1 = uVar1 + 1, *(longlong *)(param_1 + 8) != 0));
    }
    return bVar2;
  }
  if (*(longlong *)(param_1 + 8) == 0) {
code_r0x000143e0e3a4:
    bVar2 = true;
  }
  else {
    uVar1 = 0;
    do {
      FUN_145085f20(param_1,&lStack_30);
      if (lStack_30 == 0) goto code_r0x000143e0e3a4;
      FUN_143e0e3b0(lStack_30,uStack_28,param_1,param_2);
      bVar2 = uVar1 < 0x3f;
    } while ((bVar2) && (uVar1 = uVar1 + 1, *(longlong *)(param_1 + 8) != 0));
  }
  return bVar2;
}

