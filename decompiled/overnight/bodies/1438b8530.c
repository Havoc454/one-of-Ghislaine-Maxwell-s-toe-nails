/* 1438b8530 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438b8530(void)

{
  uint *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong unaff_GS_OFFSET;
  bool bVar13;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  plVar4 = *(longlong **)(_DAT_14a9ec5b0 + 0x18);
  if ((*plVar4 == 0) && ((int)plVar4[1] != 0)) {
    *plVar4 = 0;
    plVar6 = plRam000000014a951bc0;
    if (*(int *)((longlong)plRam000000014a951bc0 + 0xc) != (int)plRam000000014a951bc0[2]) {
      uVar8 = plRam000000014a951bc0[4];
      do {
        iVar7 = (int)uVar8;
        if (iVar7 == 0xfffffe) goto code_r0x000142e91f26;
        uVar12 = uVar8 & 0xffffffff;
        LOCK();
        uVar2 = plVar6[4];
        bVar13 = uVar8 == uVar2;
        if (bVar13) {
          plVar6[4] = (ulonglong)(*(uint *)(plVar6[5] + uVar12 * 4) & 0xffffff) |
                      uVar8 & 0xffffffff00000000;
        }
        else {
          uVar8 = uVar2;
        }
        UNLOCK();
      } while (!bVar13);
      LOCK();
      *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
      UNLOCK();
      puVar1 = (uint *)(plVar6[5] + uVar12 * 4);
      *puVar1 = *puVar1 | *(uint *)(plVar6 + 6);
      if (*plVar6 == 0) {
code_r0x000142e91f26:
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      puVar11 = (undefined8 *)(*plVar6 + (ulonglong)(uint)((int)plVar6[1] * iVar7));
      if (plVar6[3] != 0) {
        FUN_14004c030(plVar6,puVar11);
      }
      InitObject_VTable_1465283f0_144f153b0(puVar11);
      *(undefined4 *)(puVar11 + 4) = 1;
      puVar11[5] = 0;
      *(undefined4 *)(puVar11 + 6) = 0;
      *(undefined1 *)((longlong)puVar11 + 0x24) = 1;
      *puVar11 = &UNK_1466dfc30;
      *plVar4 = (longlong)puVar11;
      FUN_142e8ad20(plVar4);
      uVar9 = FUN_1450f80c0(0xb905d604);
      uStack_90 = 0;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      lVar10 = *(longlong *)(lVar3 + 0x1448);
      if (lVar10 == 0) {
        uStack_90 = 0;
      }
      uStack_8c = 0;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar10 = *(longlong *)(lVar3 + 0x1448);
      }
      if (lVar10 == 0) {
        uStack_8c = 0;
      }
      auStack_80 = ZEXT816(0);
      uStack_88 = 0;
      uStack_70 = 0;
      uStack_28 = 0;
      auStack_68 = ZEXT832(0);
      auStack_48 = auStack_68;
      uStack_20 = uVar9;
      uVar9 = FUN_1410433e0(*plVar4,&uStack_90,0,0,0,0,0,0);
      FUN_141043870(uVar9,0);
    }
  }
  return;
}

