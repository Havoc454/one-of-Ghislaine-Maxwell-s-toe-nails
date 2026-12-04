/* 142b966a0 | Ghidra decompilation */

void FUN_142b966a0(void)

{
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  JumpTo_1447ad1e0_1447ad160();
  FUN_1447ad1e0();
  uRam000000014ab70858 = 0x4b0;
  uRam000000014ab6e2d0 = 0x4b0;
  puRam000000014ab6e280 = &UNK_14618dfd0;
  if (auRam000000014ab6e2c0._0_8_ != 0) {
    FreeGameMemory();
  }
  auRam000000014ab6e2c0 = ZEXT816(0);
  puRam000000014ab6e280 = &UNK_1461d17f0;
  if (cRam000000014ab6e2b8 == '\x01') {
    (**(code **)(*plRam000000014ab6e288 + 0x10))
              (plRam000000014ab6e288,auRam000000014ab6e290._0_8_,*plRam000000014ab6e288,in_R9,
               unaff_RSI);
  }
  uRam000000014ab6e2b0 = 0;
  cRam000000014ab6e2b8 = 0;
  auRam000000014ab6e290 = ZEXT816(0);
  uRam000000014ab6e2a0 = 0;
  return;
}

