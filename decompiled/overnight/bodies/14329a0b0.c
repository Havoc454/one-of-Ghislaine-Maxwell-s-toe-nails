/* 14329a0b0 | Ghidra decompilation */

void thunk_FUN_1456ff350(void)

{
  uint in_stack_ffffffffffffff90;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined1 auStack_1e [7];
  undefined1 uStack_17;
  byte bStack_13;
  byte bStack_11;
  
  FUN_14501f4a0(auStack_1e,0x76,0x400,0x400,1,in_stack_ffffffffffffff90 & 0xffffff00,0xff,1,1);
  bStack_13 = bStack_13 | 1;
  bStack_11 = bStack_11 | 2;
  uStack_48 = 0x3f800000;
  uRam0000000148fdc520 = FUN_141d962a0(0x440024,0,uRam0000000148fdc520,auStack_1e,&uStack_48,0);
  uStack_48 = 2;
  uStack_40 = 0xf;
  uStack_38 = 0xfff;
  uStack_34 = (ulonglong)CONCAT16(uStack_17,0x200000000);
  uRam0000000148759cd0 = FUN_141ce8b90(uRam0000000148fdc520,&uStack_48,uRam0000000148759cd0);
  return;
}

