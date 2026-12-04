/* 142a225d0 | Ghidra decompilation */

void FUN_142a225d0(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte bStack_11;
  
  pbVar1 = (byte *)param_1[1];
  bStack_11 = 0;
  (**(code **)(*param_2 + 0x90))(param_2,&bStack_11,*(undefined8 *)(*param_1 + 0x88));
  *pbVar1 = *pbVar1 | bStack_11;
  return;
}

