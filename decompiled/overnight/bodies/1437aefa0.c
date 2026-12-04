/* 1437aefa0 | Ghidra decompilation */

uint FUN_1437aefa0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 4);
  if (fVar1 < fVar2) {
    if (*(byte *)(param_2 + 0x20) == 0) {
      fVar4 = 0.2;
    }
    else {
      fVar4 = 0.5;
    }
    if (fVar4 <= fVar2 - fVar1) {
      return 0xffffffff;
    }
    if (*(byte *)(param_1 + 0x20) == *(byte *)(param_2 + 0x20)) {
      uVar3 = (*(float *)(param_2 + 8) < *(float *)(param_1 + 8)) - 1;
    }
    else {
      uVar3 = -(uint)*(byte *)(param_1 + 0x20);
    }
  }
  else {
    if (*(byte *)(param_1 + 0x20) == 0) {
      fVar4 = 0.2;
    }
    else {
      fVar4 = 0.5;
    }
    if (fVar4 <= fVar1 - fVar2) {
      return 1;
    }
    if (*(byte *)(param_1 + 0x20) == *(byte *)(param_2 + 0x20)) {
      uVar3 = -(uint)(*(float *)(param_1 + 8) < *(float *)(param_2 + 8));
    }
    else {
      uVar3 = *(byte *)(param_2 + 0x20) - 1;
    }
  }
  return uVar3 | 1;
}

