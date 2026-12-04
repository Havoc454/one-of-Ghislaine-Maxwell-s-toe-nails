/* 144d30a40 | Ghidra decompilation */

void FUN_144d30a40(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uStack_58;
  ulonglong *puStack_50;
  longlong lStack_48;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  if (*(longlong *)(lVar2 + 0x40) != 0) {
    puVar8 = (ulonglong *)(lVar2 + 0x40);
    uVar5 = FUN_140e76630(puVar8,*(longlong *)(lVar2 + 0x40) + -1);
    FUN_145490090(param_4,uVar5);
    uVar3 = *puVar8;
    if (uVar3 != 0) {
      uVar6 = uVar3 - 1;
      uVar4 = *(ulonglong *)(lVar2 + 0x80);
      uVar9 = uVar4 - uVar6;
      if (uVar6 <= uVar4 && uVar9 != 0) {
        uVar7 = uVar4;
        if (uVar3 < uVar4) {
          uStack_58 = uVar3;
          do {
            if (*(longlong *)(lVar2 + 0x48) == 0) {
              *(ulonglong *)(lVar2 + 0x48) = uStack_58;
            }
            lStack_48 = uStack_58 * 0x20 + *(longlong *)(lVar2 + 0x78);
            puStack_50 = &uStack_58;
            FUN_144d35bd0(lVar2 + 0x98,*(undefined8 *)(lVar2 + 0xa0),&puStack_50);
            if (*(ulonglong *)(lVar2 + 0x50) < uStack_58) {
              *(ulonglong *)(lVar2 + 0x50) = uStack_58;
            }
            uStack_58 = uStack_58 + 1;
          } while (uStack_58 < uVar4);
          uVar7 = *(ulonglong *)(lVar2 + 0x80);
        }
        if (uVar7 == uVar9) {
          FUN_141496eb0((longlong *)(lVar2 + 0x78),*(undefined8 *)(lVar2 + 0x90),0);
        }
        else {
          puVar10 = (uint *)(uVar4 * 0x20 + -0x20 + *(longlong *)(lVar2 + 0x78));
          uVar7 = uVar9;
          do {
            if (9 < (*puVar10 & 0x1e)) {
              if ((*puVar10 >> 9 & 1) == 0) {
                FUN_145282af0();
              }
              else {
                FUN_141a1bbd0(puVar10);
              }
            }
            puVar10 = puVar10 + -8;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          Import_memmove_145f40570
                    (uVar6 * 0x20 + *(longlong *)(lVar2 + 0x78),
                     uVar4 * 0x20 + *(longlong *)(lVar2 + 0x78),
                     (*(longlong *)(lVar2 + 0x80) - uVar4) * 0x20);
          *(longlong *)(lVar2 + 0x80) = *(longlong *)(lVar2 + 0x80) - uVar9;
        }
      }
      if ((((*(longlong **)(lVar2 + 0x98) != (longlong *)0x0) &&
           (**(longlong **)(lVar2 + 0x98) != 0)) && (*(ulonglong *)(lVar2 + 0x48) <= uVar6)) &&
         (uVar6 <= *(ulonglong *)(lVar2 + 0x50))) {
        puVar1 = (ulonglong *)(lVar2 + 0x48);
        if (uVar6 < *(ulonglong *)(lVar2 + 0x50) || *(ulonglong *)(lVar2 + 0x48) < uVar6) {
          FUN_144d36b50(puVar8,uVar6);
          uVar4 = *(ulonglong *)(lVar2 + 0x50);
          if (uVar4 <= uVar6) {
            uVar4 = FUN_144d36b90(*(undefined8 *)(lVar2 + 0x98),uVar6);
            *(ulonglong *)(lVar2 + 0x50) = uVar4;
          }
          if (uVar6 <= *puVar1) {
            uVar4 = FUN_144d36be0(*(undefined8 *)(lVar2 + 0x98),uVar3,uVar4);
            *puVar1 = uVar4;
          }
        }
        else {
          FUN_145f3bc40((undefined8 *)(lVar2 + 0x98));
          *puVar1 = 0;
          *(undefined8 *)(lVar2 + 0x50) = 0;
        }
      }
      if (*puVar8 <= uVar3) {
        *puVar8 = uVar6;
      }
      return;
    }
  }
  return;
}

