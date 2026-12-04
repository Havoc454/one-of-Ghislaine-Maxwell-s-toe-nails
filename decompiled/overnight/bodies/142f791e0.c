/* 142f791e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f791e0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  ushort uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_48 [24];
  
  uVar3 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(uint *)(param_1 + 0x20);
  bVar5 = FUN_145940230(uVar1);
  if ((uVar1 != 0x1ffff & bVar5) == 1) {
    uVar2 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((uVar1 ^ uVar2) < 0x20000) {
      if (((uVar2 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6)) &&
         (*_DAT_1499a9fe0 != 0)) {
        lVar10 = *_DAT_1499a9fe0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499a9fe0[1]);
        lVar7 = FUN_14134d000(lVar10);
        if (lVar7 != 0) {
          lVar8 = FUN_1403c5cd0(param_1);
          if (lVar8 != 0) {
            FUN_141581510(auStack_48);
            cVar6 = FUN_142f7f3f0(uVar3,auStack_48);
            if (cVar6 == '\0') {
              lVar10 = *(longlong *)(lVar10 + 0x2298);
              if (lVar10 != 0) {
                uVar9 = *(ushort *)(lVar10 + 0x280);
                if (uVar9 != 0) {
                  uVar11 = 0;
                  do {
                    puVar4 = *(undefined4 **)(*(longlong *)(lVar10 + 0x278) + uVar11 * 8);
                    if (puVar4 != (undefined4 *)0x0) {
                      cVar6 = FUN_1404deaa0(lVar8 + 0xd8,*puVar4);
                      if (cVar6 == '\0') {
                        FUN_142f7f520(lVar7,puVar4,lVar8 + 0xd8);
                        uVar9 = *(ushort *)(lVar10 + 0x280);
                      }
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar9);
                }
              }
            }
            else {
              FUN_142f7f520(lVar7,auStack_48,lVar8 + 0xd8);
            }
          }
        }
      }
    }
  }
  return;
}

