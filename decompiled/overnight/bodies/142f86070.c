/* 142f86070 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f86070(uint *param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
       (*_DAT_1499a9fe0 != 0)) {
      puVar1 = (ulonglong *)
               (*_DAT_1499a9fe0 + 0x18 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_1499a9fe0[1]));
      *puVar1 = *puVar1 & 0xfffeffffffffffff;
    }
  }
  return;
}

