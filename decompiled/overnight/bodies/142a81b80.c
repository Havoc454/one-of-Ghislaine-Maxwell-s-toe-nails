/* 142a81b80 | Ghidra decompilation */

void FUN_142a81b80(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 in_register_00001284 [12];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_40 [16];
  
  FUN_140cdceb0(param_2 + 0x18);
  uVar1 = FUN_144f21cc0();
  FUN_144f21d60(uVar1,auStack_74,auStack_78);
  FUN_144f21e60(uVar1,&iStack_64,&iStack_68,&iStack_6c,&iStack_70);
  fStack_5c = (float)(iStack_70 - iStack_68);
  fStack_60 = (float)(iStack_6c - iStack_64);
  auVar2._0_4_ = (float)iStack_68;
  auVar2._4_12_ = in_register_00001284;
  auVar3._0_4_ = (float)iStack_64;
  auVar3._4_12_ = in_register_00001284;
  auStack_58 = vinsertps_avx(auVar3,auVar2,0x10);
  FUN_144f21c60(auStack_40);
  Call_144f21ca0_144f21c80(param_2 + 0x210,auStack_40);
  return;
}

