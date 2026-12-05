/* 1430e3360 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430e3360(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_147f0aa30[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_147f0aa30 + 6)) == *(uint *)(_DAT_147f0aa30 + 6))) &&
       (*_DAT_147f0aa30 != 0)) {
      plVar7 = (longlong *)
               (*_DAT_147f0aa30 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_147f0aa30[1]));
      if (((*(byte *)((longlong)plVar7 + 0x94) & 0x20) == 0) && (lVar6 = *plVar7, lVar6 != 0)) {
        cVar4 = FUN_144dd11b0(*(undefined4 *)(lVar6 + 0x9c));
        if (cVar4 != '\0') {
          FUN_142f87020(lVar6,0);
        }
        if (*(char *)(lVar6 + 0x30) == '\x03') {
          lVar6 = FUN_144e63d10(*(undefined4 *)(lVar6 + 0x9c));
          if (lVar6 != 0) {
            *(byte *)(lVar6 + 0x237) = *(byte *)(lVar6 + 0x237) | 0x10;
          }
        }
        else if (*(char *)(lVar6 + 0x30) == '\x04') {
          if ((cVar4 == '\0') &&
             (((*(byte *)(lVar6 + 0x36) & 2) != 0 || ((*(byte *)(lVar6 + 0x31) & 0x40) != 0)))) {
            *(byte *)((longlong)plVar7 + 0x94) = *(byte *)((longlong)plVar7 + 0x94) | 0x10;
          }
          plVar5 = (longlong *)FUN_1450bb780(*(undefined4 *)(lVar6 + 0x9c));
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x1d8))(plVar5,1,0,0);
          }
          if (*(longlong *)(lVar6 + 0x38) != 0) {
            pbVar1 = (byte *)(*(longlong *)(lVar6 + 0x38) + 0x18);
            *pbVar1 = *pbVar1 | 0x40;
          }
        }
        *(byte *)((longlong)plVar7 + 0x94) = *(byte *)((longlong)plVar7 + 0x94) | 0x20;
      }
      return;
    }
  }
  return;
}

