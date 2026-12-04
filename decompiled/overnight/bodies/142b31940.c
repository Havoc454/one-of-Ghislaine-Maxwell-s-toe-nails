/* 142b31940 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b31940(longlong param_1)

{
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  lRam0000000149e25740 = param_1;
  _DAT_149e25738 = (longlong *)AllocateGameMemory16(8);
  if (_DAT_149e25738 != (longlong *)0x0) {
    *_DAT_149e25738 = param_1;
  }
  if ((iRam0000000149e2574c != 0) && (cRam0000000149e25750 == '\0')) {
    uStack_38 = CONCAT71(uStack_38._1_7_,1);
    FUN_141fba640(0x149e25748,&uStack_38);
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    FUN_140d957a0(0x149e25748);
    FUN_14192d780(0x149e25748,&uStack_38);
    FUN_140d95680(&uStack_38);
  }
  return;
}

