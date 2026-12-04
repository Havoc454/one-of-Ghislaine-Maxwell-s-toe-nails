/* 143412430 | Ghidra decompilation */

char FUN_143412430(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 auVar3 [16];
  
  cVar2 = '\x02';
  if ((*(byte *)(*(longlong *)(param_2 + 0x128) + 0x5c) & 2) == 0) {
    auVar1 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),
                        *(undefined1 (*) [16])(param_2 + 0x50));
    auVar3._0_4_ = auVar1._0_4_ * (float)*(undefined8 *)(param_2 + 0xb0);
    auVar3._4_4_ = auVar1._4_4_ * (float)((ulonglong)*(undefined8 *)(param_2 + 0xb0) >> 0x20);
    auVar3._8_4_ = auVar1._8_4_ * 0.0;
    auVar3._12_4_ = auVar1._12_4_ * 0.0;
    auVar1 = vhaddps_avx(auVar3,auVar3);
    cVar2 = (auVar1._0_4_ <= 0.0) + '\x01';
  }
  return cVar2;
}

