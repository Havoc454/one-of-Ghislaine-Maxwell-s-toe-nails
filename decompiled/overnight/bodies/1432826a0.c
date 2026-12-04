/* 1432826a0 | Ghidra decompilation */

uint FUN_1432826a0(uint *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1[3];
  if (bVar2 == (byte)param_2[3]) {
    uVar1 = (*param_1 & 6) - 2;
    if ((*param_2 & 6) - 6 < 0xfffffffc == uVar1 < 4) {
      bVar2 = uVar1 < 4;
    }
    else {
      uVar1 = *param_1 & 0x80;
      if (uVar1 >> 7 == (uint)((*param_2 >> 7 & 1) != 0)) {
        return (uint)((float)param_1[2] <= (float)param_2[2]) * 2 - 1;
      }
      bVar2 = uVar1 != 0;
    }
  }
  return -(uint)bVar2 | 1;
}

