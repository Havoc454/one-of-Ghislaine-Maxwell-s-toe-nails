/* 143d76090 | Ghidra decompilation */

void thunk_FUN_144edacc0(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  fVar11 = 3.4028235e+38;
  lVar8 = 0;
  do {
    uVar2 = *(uint *)(&UNK_1465a9350 + lVar8 * 4);
    uVar3 = *(uint *)((ulonglong)uVar2 * 0x28 + 0x1499f6fd4);
    LOCK();
    puVar1 = (uint *)(&DAT_1499ab7d0 + (longlong)(int)uVar2 * 4);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    if (uVar6 < uVar3) {
      do {
        plVar4 = *(longlong **)
                  (*(longlong *)((ulonglong)uVar2 * 0x28 + 0x1499f6fd8) + (ulonglong)uVar6 * 8);
        if (((*(byte *)(plVar4[4] + 0x84) & 8) != 0) &&
           (cVar5 = FUN_140073730(plVar4), cVar5 != '\0')) {
          if (*(code **)(*plVar4 + 0x238) == FUN_144f2b110) {
            FUN_144f2b110(plVar4,&uStack_88);
          }
          else {
            (**(code **)(*plVar4 + 0x238))(plVar4,&uStack_88);
          }
          uStack_a8 = uStack_78;
          uStack_a0 = uStack_70;
          uStack_98 = uStack_88;
          uStack_90 = uStack_80;
          fVar9 = (float)FUN_144edafe0(&uStack_98,&uStack_a8);
          fVar10 = (float)FUN_144edae80(plVar4);
          if ((fVar10 != fVar11) || (NAN(fVar10) || NAN(fVar11))) {
            fVar10 = fVar10 * fVar10;
          }
          if ((fVar9 <= fVar10) &&
             ((lVar7 = FUN_144edaf70(*(undefined4 *)((longlong)plVar4 + 0x9c)), lVar7 != 0 ||
              (lVar7 = FUN_1400738c0(plVar4), lVar7 != 0)))) {
            *(byte *)(lVar7 + 0x10) = *(byte *)(lVar7 + 0x10) | 4;
            if ((plVar4[5] != 0) &&
               ((*(longlong *)(plVar4[5] + 8) != 0 &&
                (((*(byte *)((longlong)plVar4 + 0x34) & 1) != 0 ||
                 (*(short *)((longlong)plVar4 + 0xc6) < 0)))))) {
              FUN_140073760(lVar7);
            }
          }
        }
        LOCK();
        puVar1 = (uint *)(&DAT_1499ab7d0 + (longlong)(int)uVar2 * 4);
        uVar6 = *puVar1;
        *puVar1 = *puVar1 + 1;
        UNLOCK();
      } while (uVar6 < uVar3);
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xf);
  return;
}

