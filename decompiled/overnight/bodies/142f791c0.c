/* 142f791c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f791c0(longlong param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  
  uVar3 = *(undefined8 *)(param_2 + 2);
  if ((*param_2 == -0x2fe5c58) && (uVar1 = *(uint *)(param_1 + 0x20), uVar1 != 0x1ffff)) {
    uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((uVar1 ^ uVar2) < 0x20000) &&
       (((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6) &&
        (lVar4 = *_DAT_1499a9fe0, lVar4 != 0)))) {
      lVar5 = _DAT_1499a9fe0[1];
      cVar6 = FUN_1431a9b00(uVar3);
      if ((cVar6 == '\0') || ((*(byte *)(param_1 + 0xd) & 0x20) != 0)) {
        cVar6 = FUN_1431a9b30(uVar3);
        if (cVar6 == '\0') {
          return;
        }
        if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
          return;
        }
      }
      FUN_142f7f8a0(lVar4 + (ulonglong)((uVar1 & 0x1ffff) * (int)lVar5),uVar3,1);
      bVar7 = FUN_1431a9b00(uVar3);
      *(ulonglong *)(param_1 + 8) =
           (ulonglong)bVar7 << 0x2d | *(ulonglong *)(param_1 + 8) & 0xffffdfffffffffff;
      bVar7 = FUN_1431a9b30(uVar3);
      *(ulonglong *)(param_1 + 8) =
           (ulonglong)bVar7 << 0x2e | *(ulonglong *)(param_1 + 8) & 0xffffbfffffffffff;
    }
  }
  return;
}

