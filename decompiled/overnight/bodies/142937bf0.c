/* 142937bf0 | Ghidra decompilation */

int FUN_142937bf0(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uVar1 = *param_1;
  uStack_10 = 0xfffffffffffffffe;
  uStack_18 = 0;
  FUN_1455ddff0();
  iVar2 = FUN_1455de048(&UNK_145f41150,&UNK_145f41160,&uStack_18);
  if (-1 < iVar2) {
    iVar2 = FUN_1456a2070(uStack_18,1,0,uVar1,FUN_142937f20);
    FUN_1456a2070();
  }
  return iVar2;
}

