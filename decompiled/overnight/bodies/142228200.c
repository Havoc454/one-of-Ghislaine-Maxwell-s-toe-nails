/* 142228200 | Ghidra decompilation */

void FUN_142228200(void)

{
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  JumpTo_1451c4240_1451c4230();
  if ((bRam0000000147450d45 & 2) == 0) {
    if (lRam0000000147450d20 != 0) {
      FUN_1403014a0(uRam0000000147450d30,uRam0000000147450d44,lRam0000000147450d20,in_R9,unaff_RSI);
    }
    lRam0000000147450d20 = 0;
    uRam0000000147450d38 = 0;
  }
  uRam0000000147450d3c = 0;
  if (lRam0000000147450d28 != -1) {
    (**(code **)(lRam00000001478f6888 + 0x88))(0x1478f6888);
    lRam0000000147450d28 = -1;
  }
  return;
}

