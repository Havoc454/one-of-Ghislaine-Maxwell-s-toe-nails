/* 145a55830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145a55830(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uStack_2c;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
       (lVar4 = *_DAT_1499a9fe0, lVar4 != 0)) {
      uVar5 = (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_1499a9fe0[1]);
      lVar1 = lVar4 + uVar5;
      FUN_141cf3430(lVar1,&uStack_2c);
      (**(code **)(*(longlong *)(lVar4 + uVar5) + 0x90))(lVar1,param_2,0,uStack_2c);
    }
  }
  return;
}

