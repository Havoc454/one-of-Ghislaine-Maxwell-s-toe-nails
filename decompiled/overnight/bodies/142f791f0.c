/* 142f791f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f791f0(longlong param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar3 = *(undefined8 *)(param_2 + 2);
  uVar1 = *(uint *)(param_1 + 0x20);
  if (*param_2 != 0x219926c6) {
    return;
  }
  lVar5 = FUN_1403c5d60();
  if (lVar5 == 0) {
    return;
  }
  if (*(char *)(lVar5 + 0x30) != '\x03') {
    return;
  }
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6))) &&
       (lVar4 = *_DAT_1499a9fe0, lVar4 != 0)) {
      uVar6 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499a9fe0[1]);
      lVar7 = lVar4 + uVar6;
      uVar8 = *(undefined8 *)(lVar4 + 0x2298 + uVar6);
      goto code_r0x000142f7b5be;
    }
  }
  lVar7 = 0;
  uVar8 = 0;
code_r0x000142f7b5be:
  FUN_142f7b630(lVar5,uVar3,lVar7,uVar8,0,0);
  return;
}

