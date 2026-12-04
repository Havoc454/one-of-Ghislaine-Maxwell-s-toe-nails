/* 145a724e0 | Ghidra decompilation */

void thunk_FUN_145a724f0(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_3c [7];
  
  lVar2 = *(longlong *)(param_2 + 8);
  FUN_1403c60d0(auStack_3c,lVar2,0x5ba1ade8);
  fVar3 = (float)FUN_145a725c0(*(undefined8 *)(lRam000000014abb6490 + 0xb8),auStack_3c[0]);
  fVar4 = *(float *)(lVar2 + 0x48);
  fVar1 = *(float *)(lVar2 + 0x4c);
  if ((fVar4 != fVar1) || (NAN(fVar4) || NAN(fVar1))) {
    fVar4 = (float)FUN_145305650(*(undefined4 *)(param_2 + 0x1c),fVar4,fVar1,
                                 *(undefined4 *)(param_2 + 0x18));
    *(float *)(param_1 + 0x9bc) = fVar4;
    *(float *)(param_1 + 0x9b8) = fVar3;
    if (*(float *)(param_1 + 0x9c0) <= fVar4) {
      return;
    }
  }
  else {
    *(float *)(param_1 + 0x9b8) = fVar3 + *(float *)(param_1 + 0x9b8);
    *(undefined4 *)(param_1 + 0x9bc) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  return;
}

