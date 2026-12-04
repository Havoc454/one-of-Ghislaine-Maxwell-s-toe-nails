/* 140115a90 | Ghidra decompilation */

uint FUN_140115a90(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  uVar2 = 0;
  if (bVar1 == 0x22) {
    while( true ) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      uVar2 = (uVar2 + (byte)(&UNK_1465b23b0)[bVar1]) * 0x401;
      uVar2 = uVar2 >> 6 ^ uVar2;
    }
  }
  else {
    while (bVar1 != 0) {
      param_1 = param_1 + 1;
      uVar2 = ((byte)(&UNK_1465b23b0)[bVar1] + uVar2) * 0x401;
      uVar2 = uVar2 >> 6 ^ uVar2;
      bVar1 = *param_1;
    }
  }
  return uVar2;
}

