/* 141031990 | Ghidra decompilation */

void thunk_FUN_1410319a0(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  
  InitObject_VTable_14670d520_144da3570(auStack_48);
  cVar4 = JumpTo_144da3560_144da3550(uStack_40);
  uVar6 = (ulonglong)uRam00000001498d9a1c;
  uVar9 = uRam00000001498d79c0;
  if (uRam00000001498d9a1c < uRam00000001498d79c0) {
    uVar9 = uRam00000001498d9a1c;
  }
  lVar5 = lRam00000001498d9a20;
  if (uRam00000001498d9a1c != 0) {
    uVar7 = 0;
    if (cVar4 == '\0') {
      iVar10 = 0;
      do {
        uVar2 = *(uint *)(lVar5 + uVar7 * 8);
        if (uVar2 != 0x1ffff) {
          uVar3 = *(uint *)(plRam00000001498d79a8[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
          if ((((uVar2 ^ uVar3) < 0x20000) &&
              ((uVar3 & *(uint *)(plRam00000001498d79a8 + 6)) ==
               *(uint *)(plRam00000001498d79a8 + 6))) && (*plRam00000001498d79a8 != 0)) {
            if ((int)uVar9 <= iVar10) break;
            puVar8 = (uint *)(*plRam00000001498d79a8 +
                             (ulonglong)((uVar2 & 0x1ffff) * (int)plRam00000001498d79a8[1]));
            FUN_144fc53a0(puVar8,*(undefined4 *)(lVar5 + 4 + uVar7 * 8));
            uVar6 = (ulonglong)uRam00000001498d9a1c;
            iVar10 = iVar10 + (uint)((*puVar8 >> 1 & 1) != 0);
            lVar5 = lRam00000001498d9a20;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
    else {
      fVar11 = 6.0;
      iVar10 = 0;
      do {
        uVar2 = *(uint *)(lVar5 + uVar7 * 8);
        if (uVar2 != 0x1ffff) {
          uVar3 = *(uint *)(plRam00000001498d79a8[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
          if ((((uVar2 ^ uVar3) < 0x20000) &&
              ((uVar3 & *(uint *)(plRam00000001498d79a8 + 6)) ==
               *(uint *)(plRam00000001498d79a8 + 6))) && (*plRam00000001498d79a8 != 0)) {
            if (iVar10 < (int)uVar9) {
              fVar1 = *(float *)(lVar5 + 4 + uVar7 * 8);
            }
            else {
              fVar1 = *(float *)(lVar5 + 4 + uVar7 * 8);
              if (fVar1 < fVar11) break;
            }
            puVar8 = (uint *)(*plRam00000001498d79a8 +
                             (ulonglong)((uVar2 & 0x1ffff) * (int)plRam00000001498d79a8[1]));
            FUN_144fc53a0(puVar8,fVar1);
            uVar6 = (ulonglong)uRam00000001498d9a1c;
            iVar10 = iVar10 + (uint)((*puVar8 >> 1 & 1) != 0);
            lVar5 = lRam00000001498d9a20;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
  }
  uRam00000001498d9a1c = 0;
  if (lVar5 != 0 && lVar5 != 0x1498d9a28) {
    FreeGameMemory();
  }
  lRam00000001498d9a20 = 0x1498d9a28;
  uRam00000001498d9a18 = 0x400;
  return;
}

