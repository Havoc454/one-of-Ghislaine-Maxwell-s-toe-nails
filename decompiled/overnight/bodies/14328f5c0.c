/* 14328f5c0 | Ghidra decompilation */

void thunk_FUN_1457012a0(void)

{
  ulonglong in_stack_ffffffffffffff70;
  ulonglong uVar1;
  undefined1 auStack_64 [14];
  undefined1 auStack_56 [13];
  byte bStack_49;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 auStack_38 [2];
  
  uVar1 = in_stack_ffffffffffffff70 & 0xffffffffffffff00;
  FUN_14501f4a0(auStack_56,0x37,0x40,0x40,1,uVar1,0xff,1,1);
  bStack_49 = bStack_49 | 2;
  uVar1 = uVar1 & 0xffffffff00000000;
  auStack_38[0] = 0x3f800000;
  uRam00000001484db940 = FUN_141d962a0(0x880038,0,uRam00000001484db940,auStack_56,auStack_38,uVar1);
  FUN_14501f4a0(auStack_64,0x29,0x40,0x40,1,uVar1 & 0xffffffffffffff00,0xff,1,1);
  uStack_48 = 0;
  uStack_40 = 0;
  uRam00000001484db948 =
       FUN_140cc24a0(0x880038,0,uRam00000001484db948,auStack_64,&uStack_48,0,0,1,0);
  return;
}

