/* 1433c6a50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c6a50(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14ab56668 + 6)) == *(uint *)(_DAT_14ab56668 + 6))) &&
       (*_DAT_14ab56668 != 0)) {
      lVar7 = *_DAT_14ab56668 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14ab56668[1]);
      lVar4 = *(longlong *)(param_1 + 2);
      lVar6 = FUN_1450e1520(*(undefined4 *)(*(longlong *)(lVar7 + 0x10) + 0x9c));
      cVar5 = Call_1405332f0_140a4ab00(lVar6 + 0x10,lVar4 + 0x20,0);
      if (cVar5 != '\0') {
        pbVar1 = (byte *)(lVar7 + 0xb70);
        *pbVar1 = *pbVar1 | 2;
      }
      return;
    }
  }
  return;
}

