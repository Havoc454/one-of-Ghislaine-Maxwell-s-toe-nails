/* 14431c970 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14431c970(longlong param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lStack_58;
  undefined1 auStack_50 [8];
  longlong *plStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  uVar2 = *(undefined8 *)(param_2 + 2);
  if (*param_2 == 0x39958261) {
    cVar4 = FUN_1420012e0(uVar2);
    if (cVar4 == '\0') {
      cVar4 = FUN_142001340(uVar2);
      if ((((cVar4 != '\0') && (lVar5 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10)), lVar5 != 0))
          && (lVar6 = FUN_14520f7a0(*(undefined4 *)(lVar5 + 0x9c)), lVar6 != 0)) &&
         (uVar1 = *(uint *)(lVar6 + 0x3fc), uVar1 != 0x1ffff)) {
        uVar7 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
        if ((((~uVar7 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
            (uVar7 = uVar7 & 0x7fe0000, uVar7 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
          FUN_144312510(*_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]),
                        lVar5,uVar7,0);
          if (*(longlong *)(param_1 + 0x10) != 0) {
            lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
            do {
              uVar1 = *(uint *)(lVar5 + 0xc);
              if ((ulonglong)uVar1 != 0) {
                lVar6 = *(longlong *)(lVar5 + 0x10);
                lVar8 = 0;
                do {
                  puVar3 = *(undefined8 **)(lVar6 + lVar8);
                  if ((puVar3 != (undefined8 *)0x0) &&
                     (cVar4 = (**(code **)*puVar3)(puVar3,0x9515e90a), cVar4 != '\0')) {
                    *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) | 0x40;
                    return;
                  }
                  lVar8 = lVar8 + 8;
                } while ((ulonglong)uVar1 * 8 != lVar8);
              }
              lVar5 = *(longlong *)(lVar5 + 0x28);
            } while (lVar5 != 0);
          }
        }
      }
    }
    else if (((((*(byte *)(param_1 + 0x48) & 1) == 0) &&
              (lVar5 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10)), lVar5 != 0)) &&
             (lVar6 = FUN_14520f7a0(*(undefined4 *)(lVar5 + 0x9c)), lVar6 != 0)) &&
            (cVar4 = FUN_142dae140(lVar6,1), cVar4 != '\0')) {
      FUN_1431a7040(uVar2,auStack_50);
      plStack_48 = &lStack_58;
      pcStack_40 = FUN_14431cb40;
      pcStack_38 = FUN_1408d04c0;
      pcStack_30 = NoOp_140004380;
      lStack_58 = lVar5;
      FUN_1402e5b80(4);
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    }
  }
  return;
}

