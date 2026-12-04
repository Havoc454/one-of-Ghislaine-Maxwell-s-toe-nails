/* 145c42810 | Ghidra decompilation */

void FUN_145c42810(int param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  GameString16 GStack_68;
  undefined8 uStack_58;
  undefined5 uStack_50;
  undefined3 uStack_4b;
  undefined5 uStack_48;
  undefined4 uStack_43;
  undefined1 uStack_3f;
  undefined8 uStack_3c;
  undefined8 uStack_30;
  
  if (param_1 != 8) {
    return;
  }
  FUN_145ef92e0();
  lVar2 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_68,(char *)0x0,0);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_4b = 0;
  uStack_43 = 1;
  uStack_3f = 1;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_58 = 0xffffffff000001c9;
  iVar4 = *(int *)(lVar2 + 4) + 1;
  lVar7 = -0xc0;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      lVar12 = lVar2 + 0x60;
      goto code_r0x000141e3b127;
    }
    lVar12 = lVar7 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar7);
    lVar7 = lVar12;
  } while (*piVar1 != 0x1c9);
  lVar12 = *(longlong *)(lVar2 + 8) + lVar12;
code_r0x000141e3b127:
  ReleaseGameString(&GStack_68);
  if (*(int *)(lVar12 + 0x94) != -1) {
    puVar6 = (uint *)AllocateGameMemory16(0x28);
    puVar6[8] = 0;
    puVar6[9] = 0;
    puRam0000000149e2ff18 = puVar6;
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    FUN_145b26840(lVar12);
  }
  if ((puRam0000000149e2ff18 == (uint *)0x0) &&
     (puRam0000000149e2ff18 = (uint *)AllocateGameMemory16(0x28),
     puRam0000000149e2ff18 != (uint *)0x0)) {
    puRam0000000149e2ff18[8] = 0;
    puRam0000000149e2ff18[9] = 0;
    puRam0000000149e2ff18[0] = 0;
    puRam0000000149e2ff18[1] = 0;
    puRam0000000149e2ff18[2] = 0;
    puRam0000000149e2ff18[3] = 0;
    puRam0000000149e2ff18[4] = 0;
    puRam0000000149e2ff18[5] = 0;
    puRam0000000149e2ff18[6] = 0;
    puRam0000000149e2ff18[7] = 0;
  }
  puVar6 = puRam0000000149e2ff18;
  if (*(longlong *)(puRam0000000149e2ff18 + 8) == 0) {
    puVar5 = (undefined8 *)AllocateGameMemory16(0x10);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    *(undefined8 **)(puVar6 + 8) = puVar5;
  }
  lVar2 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_68,(char *)0x0,0);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_4b = 0;
  uStack_43 = 1;
  uStack_3f = 1;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_58 = 0xffffffff00000077;
  iVar4 = *(int *)(lVar2 + 4) + 1;
  lVar7 = -0xc0;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      lVar12 = lVar2 + 0x60;
      goto code_r0x000141e3b230;
    }
    lVar12 = lVar7 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar7);
    lVar7 = lVar12;
  } while (*piVar1 != 0x77);
  lVar12 = *(longlong *)(lVar2 + 8) + lVar12;
code_r0x000141e3b230:
  ReleaseGameString(&GStack_68);
  if (*(int *)(lVar12 + 0x94) != -1) {
    FUN_145b268c0(lVar12,*(undefined8 *)(puRam0000000149e2ff18 + 8));
  }
  FUN_143b6e650();
  lVar2 = *(longlong *)(puRam0000000149e2ff18 + 2);
  uVar11 = *puRam0000000149e2ff18 * 0x10;
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                  (ulonglong)(uVar10 >> 4) * 0x1310 + lVar2)))
      goto code_r0x000141e3b28d;
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
    uVar10 = uVar11;
  }
code_r0x000141e3b28d:
  lVar7 = (ulonglong)(uVar10 >> 4) * 0x1310;
  uVar9 = (ulonglong)((uVar10 & 0xf) * 0x130);
  if (lVar7 + uVar9 != (ulonglong)(*puRam0000000149e2ff18 & 0xfffffff) * 0x1310) {
    puVar8 = (undefined4 *)(lVar7 + 0x10 + uVar9 + lVar2);
    do {
      FUN_143b6e820(puVar8 + 2,*puVar8);
      uVar3 = uVar11;
      if (uVar10 != uVar11) {
        do {
          while( true ) {
            uVar10 = uVar10 + 1;
            if (uVar11 <= uVar10) break;
            uVar3 = uVar10;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                        (ulonglong)(uVar10 >> 4) * 0x1310 + lVar2)))
            goto code_r0x000141e3b303;
          }
        } while (uVar10 != uVar11);
        uVar3 = uVar11;
      }
code_r0x000141e3b303:
      uVar10 = uVar3;
      lVar7 = (ulonglong)(uVar10 & 0xf) * 0x130;
      lVar12 = (ulonglong)(uVar10 >> 4) * 0x1310 + lVar2;
      puVar8 = (undefined4 *)(lVar7 + 0x10 + lVar12);
    } while (lVar12 + lVar7 !=
             (ulonglong)(*puRam0000000149e2ff18 & 0xfffffff) * 0x1310 +
             *(longlong *)(puRam0000000149e2ff18 + 2));
  }
  return;
}

