/* 142f794e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f794e0(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined7 uVar11;
  ulonglong uVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_8c;
  undefined1 auStack_88 [4];
  uint uStack_84;
  longlong alStack_80 [6];
  undefined *puStack_50;
  
  uVar3 = *(undefined8 *)(param_2 + 2);
  if (*param_2 == -0x5c9a7775) {
    uVar1 = *(uint *)(param_1 + 0x20);
    puStack_50 = &UNK_142f79fe1;
    lVar5 = FUN_1403c5d60(uVar1);
    if ((lVar5 != 0) && (uVar1 != 0x1ffff && *(char *)(lVar5 + 0x30) == '\x03')) {
      uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if (((uVar1 ^ uVar2) < 0x20000) &&
         (((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6) &&
          (lVar5 = *_DAT_1499a9fe0, lVar5 != 0)))) {
        lVar7 = _DAT_1499a9fe0[1];
        puStack_50 = &UNK_142f7a045;
        lVar6 = FUN_1403c5cd0(param_1);
        if (lVar6 != 0) {
          lVar5 = lVar5 + (ulonglong)((uVar1 & 0x1ffff) * (int)lVar7);
          lVar6 = lVar6 + 0xb0;
          uVar1 = *(uint *)(lVar5 + 0x10);
          if ((uVar1 & 1) == 0) {
            lVar7 = FUN_14134d000(lVar5);
          }
          else {
            lVar7 = *(longlong *)(lVar5 + 0x28);
          }
          if ((lVar7 != 0) && (*(char *)(lVar7 + 0x30) == '\x03')) {
            if ((uVar1 & 1) == 0) {
              uVar8 = *(undefined8 *)(lVar5 + 0x28);
            }
            else {
              uVar8 = FUN_14134d000(lVar5);
            }
            FUN_1412ea550(lVar5,&uStack_a0,&uStack_98);
            FUN_1431a9a10(uVar3,&iStack_8c);
            uVar11 = (undefined7)((ulonglong)param_4 >> 8);
            if (iStack_8c == 0) {
              uStack_84 = 0;
              FUN_1410c0270(auStack_88,uStack_a0,uStack_98,
                            CONCAT71(uVar11,*(undefined1 *)(lVar5 + 0x10)) & 0xffffffffffffff01);
              uVar12 = (ulonglong)uStack_84;
              if (uVar12 != 0) {
                uVar10 = 0;
                do {
                  cVar4 = FUN_1431a9a50(uVar3);
                  lVar9 = alStack_80[uVar10];
                  if (cVar4 == '\0') {
                    FUN_1410c0460(lVar7,lVar9,uVar8,lVar6);
                    if (((lVar9 != 0) && ((*(byte *)(lVar9 + 0x31) & 8) != 0)) &&
                       (cVar4 = FUN_14433a890(lVar7), cVar4 != '\0')) {
                      *(ulonglong *)(lVar5 + 0x18) =
                           *(ulonglong *)(lVar5 + 0x18) | 0x4000000000000000;
                    }
                  }
                  else {
                    FUN_142f7a2b0(lVar7,lVar9,uVar8,lVar6);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar12 != uVar10);
              }
            }
            else {
              lVar9 = FUN_142f7a220(iStack_8c,uStack_a0,uStack_98,
                                    CONCAT71(uVar11,*(undefined1 *)(lVar5 + 0x10)) &
                                    0xffffffffffffff01);
              cVar4 = FUN_1431a9a50(uVar3);
              if (cVar4 == '\0') {
                FUN_1410c0460(lVar7,lVar9,uVar8,lVar6);
                if (((lVar9 != 0) && ((*(byte *)(lVar9 + 0x31) & 8) != 0)) &&
                   (cVar4 = FUN_14433a890(lVar7), cVar4 != '\0')) {
                  *(byte *)(lVar5 + 0x1f) = *(byte *)(lVar5 + 0x1f) | 0x40;
                }
              }
              else {
                FUN_142f7a2b0(lVar7,lVar9,uVar8,lVar6);
              }
            }
          }
          return;
        }
      }
    }
  }
  return;
}

