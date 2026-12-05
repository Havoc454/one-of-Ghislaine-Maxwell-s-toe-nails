/* 143e5e8e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e5e8e0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 uStack_140;
  undefined1 auStack_138 [256];
  
  lVar3 = _DAT_14a9b3e18;
  uVar1 = *(uint *)(param_2 + 0x20);
  if (*(uint *)(_DAT_14a9b3e18 + 0x98) != 0) {
    for (puVar6 = *(uint **)(*(longlong *)(_DAT_14a9b3e18 + 0x90) +
                            ((ulonglong)uVar1 % (ulonglong)*(uint *)(_DAT_14a9b3e18 + 0x98)) * 8);
        puVar6 != (uint *)0x0; puVar6 = *(uint **)(puVar6 + 0xe)) {
      if (*puVar6 == uVar1) {
        if (puVar6[5] != 0) {
          uVar8 = 0;
          do {
            lVar7 = *(longlong *)(*(longlong *)(puVar6 + 6) + uVar8 * 8);
            if (((((lVar7 != 0) && ((*(byte *)(lVar7 + 0x88) & 8) != 0)) &&
                 (*(char *)((longlong)puVar6 + 0x33) == '\0')) &&
                ((*(int *)(lVar7 + 0x28) == 3 && ((*(byte *)(lVar7 + 0xdc) & 1) == 0)))) &&
               ((*(longlong *)(lVar7 + 0x1f0) != 0 &&
                ((cVar4 = FUN_144f2a980(), cVar4 != '\0' && (*(int *)(lVar7 + 0x70) - 7U < 2)))))) {
              *(undefined1 *)((longlong)puVar6 + 0x33) = 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < puVar6[5]);
        }
        uStack_140 = 0x20;
        if (uVar1 == 0xf000) {
          puVar9 = *(undefined1 **)(puVar6 + 10);
          puVar5 = puVar6 + 9;
        }
        else {
          puVar5 = (uint *)((longlong)&uStack_140 + 4);
          FUN_14055d790(*(undefined8 *)(lVar3 + 0x40138),puVar6 + 8,&uStack_140,1,
                        *(undefined1 *)((longlong)puVar6 + 0x33));
          puVar9 = auStack_138;
        }
        uVar1 = *puVar5;
        if ((ulonglong)uVar1 == 0) {
          return;
        }
        lVar7 = 0;
        do {
          lVar2 = *(longlong *)(puVar9 + lVar7);
          cVar4 = FUN_144f9fed0(lVar2);
          if ((cVar4 != '\0') &&
             (cVar4 = FUN_1452be180(*(undefined8 *)(lVar3 + 0x40138),lVar2,(longlong)puVar6 + 0x31,
                                    (longlong)puVar6 + 0x32), cVar4 != '\0')) {
            *(byte *)(lVar2 + 0x8f) = *(byte *)(lVar2 + 0x8f) | 1;
          }
          lVar7 = lVar7 + 8;
        } while ((ulonglong)uVar1 * 8 != lVar7);
        return;
      }
    }
  }
  return;
}

