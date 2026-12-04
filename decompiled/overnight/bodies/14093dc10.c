/* 14093dc10 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000145c900af) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14093dc10(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  byte bVar11;
  int iVar12;
  ulonglong unaff_RBX;
  undefined *puStack_40;
  longlong *plStack_38;
  longlong *plStack_30;
  longlong *plStack_28;
  undefined8 uStack_20;
  
  lVar5 = _DAT_14aae3b70;
  switch(*(undefined4 *)(_DAT_14aae3b70 + 0x7c)) {
  case 0:
    puStack_40 = &UNK_142afe5a4;
    uVar4 = ReadGlobalU32_14694a030_145946390();
    puStack_40 = &UNK_142afe5ae;
    cVar2 = FUN_142afe740(lVar5);
    if (cVar2 != '\0') {
      puStack_40 = &UNK_142afe5c3;
      FUN_1421b77c0(uVar4,*(undefined1 *)(lVar5 + 0x1ac));
      puStack_40 = &UNK_142afe5c8;
      JumpTo_145b4c020_145b4c010();
      *(undefined1 *)(lVar5 + 0x1b0) = 1;
      if (*(longlong *)(lVar5 + 0x1c0) == 0) {
        return;
      }
      puStack_40 = &UNK_1459a31e8;
      AcquireRecursiveGameLock(0x147446280);
      puStack_40 = &UNK_1459a31f0;
      FUN_1459a3210(*(undefined8 *)(lVar5 + 0x1c0));
      *(undefined8 *)(lVar5 + 0x1c0) = 0;
      iRam0000000147446290 = iRam0000000147446290 + -1;
      uVar9 = uRam0000000147446280;
      if (iRam0000000147446290 == 0) {
        do {
          uVar8 = uVar9;
          LOCK();
          if (uVar8 == uRam0000000147446280) {
            uVar9 = uVar8;
            uRam0000000147446280 = (ulonglong)((int)uVar8 - 1) | 0xffffffff00000000;
          }
          else {
            uVar9 = uRam0000000147446280;
          }
          UNLOCK();
        } while (uVar8 != uVar9);
        if ((uVar8 & 0xfffffffe) != 0) {
          uStack_20 = (longlong *)lRam0000000147446288;
          iRam0000000147446290 = 0;
          while( true ) {
            while ((longlong)uStack_20 < 0) {
              cVar2 = FUN_1400062d0(0x147446288,1,&uStack_20);
              if (cVar2 != '\0') {
                return;
              }
            }
            LOCK();
            if (uStack_20 == (longlong *)lRam0000000147446288) {
              lVar5 = (longlong)uStack_20;
              lRam0000000147446288 = (longlong)uStack_20 + 0x100000000;
            }
            else {
              lVar5 = lRam0000000147446288;
            }
            UNLOCK();
            if (uStack_20 == (longlong *)lVar5) break;
            uStack_20 = (longlong *)lVar5;
          }
          return;
        }
      }
      return;
    }
    break;
  case 1:
    *(undefined4 *)(_DAT_14aae3b70 + 0x78) = 1;
    puStack_40 = &UNK_142afe5ed;
    cVar2 = FUN_145cb8770();
    if (cVar2 != '\0') {
      return;
    }
    if (*(longlong *)(lVar5 + 0x68) == 0) {
      uVar4 = *(undefined4 *)(lVar5 + 0x19c);
    }
    else {
      uVar4 = 0xb5cde1e;
      if ((((*(char *)(lVar5 + 0x199) == '\0') &&
           (uVar4 = *(undefined4 *)(lVar5 + 0x19c), *(char *)(lVar5 + 0x100) == '\0')) &&
          (uVar4 = 0x576f7314, *(char *)(lVar5 + 0x198) == '\0')) &&
         (uVar4 = 0x1d94de8c, *(int *)(lVar5 + 0x40) == 0x31b22b23)) {
        uVar4 = 0x7c4194bd;
      }
    }
    puStack_40 = &UNK_142afe6dc;
    FUN_14263d9a0(uVar4);
    *(undefined4 *)(lVar5 + 0x19c) = uVar4;
    puStack_40 = &UNK_142afe6e7;
    JumpTo_14263ce50_14220f260();
    bVar1 = *(byte *)(lVar5 + 0x100);
    if (bVar1 == 1) {
      bVar11 = *(byte *)(lVar5 + 0x199);
code_r0x000142afe716:
      puStack_40 = &UNK_142afe71b;
      FUN_142afe7f0(bVar11);
      uVar4 = 2;
    }
    else {
      puStack_40 = &UNK_142afe6ff;
      bVar3 = FUN_141cac880();
      bVar11 = *(byte *)(lVar5 + 0x199);
      uVar4 = 3;
      if (((bVar3 | bVar1 | bVar11) & 1) != 0) goto code_r0x000142afe716;
    }
    *(undefined4 *)(lVar5 + 0x7c) = uVar4;
    *(undefined1 *)(lVar5 + 0x199) = 0;
    lVar6 = 0xd;
code_r0x00014222d330:
    lVar5 = lVar6 * 0x28;
    plStack_30 = (longlong *)(lVar5 + 0x147450f10);
    plVar10 = (longlong *)*plStack_30;
    plStack_28 = (longlong *)0x0;
    puStack_40 = *(undefined **)(lVar5 + 0x147450f28);
    *(undefined ***)(lVar5 + 0x147450f28) = &puStack_40;
    plStack_38 = plVar10;
    uStack_20 = plStack_30;
    if (plVar10 != (longlong *)0x0) {
      do {
        if (*plVar10 == 0) {
          (*(code *)plVar10[1])(lVar6);
        }
        else {
          (*(code *)plVar10[1])(*plVar10,lVar6);
        }
        if (plStack_38 == (longlong *)0x0) {
          if (((ulonglong)plStack_30 & 1) != 0 && (longlong *)0x1 < plStack_30) {
            plStack_30 = (longlong *)((ulonglong)plStack_30 & 0xfffffffffffffffe);
            plVar10 = (longlong *)*plStack_30;
            goto code_r0x000145c90091;
          }
          plVar10 = (longlong *)0x0;
        }
        else {
          plVar10 = (longlong *)plStack_38[2];
code_r0x000145c90091:
          plStack_38 = plVar10;
        }
      } while (plVar10 != plStack_28);
      puStack_40 = (undefined *)**(undefined8 **)(lVar5 + 0x147450f28);
    }
    *(undefined **)(lVar5 + 0x147450f28) = puStack_40;
    return;
  case 2:
    puStack_40 = &UNK_142afe4bc;
    cVar2 = FUN_1428bba20();
    if (cVar2 == '\0') {
      puStack_40 = &UNK_142afe4c9;
      cVar2 = FUN_1428bc120();
      if (cVar2 == '\0') {
        puStack_40 = &UNK_142afe4d6;
        cVar2 = FUN_1428bba70();
        if (cVar2 == '\0') {
          puStack_40 = &UNK_142afe581;
          FUN_1428bba90();
          puStack_40 = &UNK_142afe586;
          FUN_1428bbc80();
          puStack_40 = &UNK_142afe590;
          FUN_141ac7760(0xb);
          *(undefined4 *)(lVar5 + 0x7c) = 3;
        }
        else if (iRam00000001498f828c != 0xc) {
          iRam00000001498f828c = 0xc;
          return;
        }
      }
    }
    break;
  case 3:
    puStack_40 = &UNK_142afe65d;
    cVar2 = FUN_145cb8770();
    if (cVar2 != '\0') {
      return;
    }
    puStack_40 = &UNK_142afe666;
    cVar2 = FUN_1400c71b0();
    *(undefined4 *)(lVar5 + 0x78) = 3;
    if (cVar2 == '\0') {
      *(undefined4 *)(lVar5 + 0x7c) = 5;
      return;
    }
    lVar6 = 5;
    *(undefined4 *)(lVar5 + 0x7c) = 6;
    goto code_r0x00014222d330;
  case 4:
    *(undefined4 *)(_DAT_14aae3b70 + 0x78) = 4;
    puStack_40 = &UNK_142afe693;
    FUN_145942ad0(CONCAT71((int7)((ulonglong)lVar5 >> 8),1));
    *(undefined1 *)(lVar5 + 0x1ac) = 0;
    *(undefined4 *)(lVar5 + 0x7c) = 7;
    break;
  case 5:
    *(undefined4 *)(_DAT_14aae3b70 + 0x78) = 5;
    puStack_40 = &UNK_142afe6b4;
    FUN_145942ad0(0);
    *(undefined1 *)(lVar5 + 0x1ac) = 0;
    *(undefined4 *)(lVar5 + 0x7c) = 9;
    break;
  case 6:
    if (*(char *)(_DAT_14aae3b70 + 0x1ac) == '\x01') {
      puStack_40 = &UNK_142afe535;
      cVar2 = FUN_14041e8c0(0x147bd2140,uRam0000000147bd2318);
      if (cVar2 != '\0') {
        *(undefined4 *)(lVar5 + 0x78) = *(undefined4 *)(lVar5 + 0x7c);
        *(undefined4 *)(lVar5 + 0x7c) = 4;
      }
    }
    else {
      *(undefined8 *)(_DAT_14aae3b70 + 0x78) = 0x400000006;
    }
    break;
  case 7:
    plStack_30 = (longlong *)&UNK_140849cfd;
    JumpTo_144ec8b60_144ec8b40();
    plStack_30 = (longlong *)&UNK_140849d02;
    lVar6 = ReadGlobalU64_14999abd8_144ec8b50();
    plStack_30 = (longlong *)&UNK_140849d15;
    cVar2 = FUN_1400e87b0(*(undefined8 *)(lVar6 + 0x20),*(undefined2 *)(lVar6 + 0x28),0x8d41e8ea);
    if (*(int *)(lVar5 + 0x1a0) == 0) {
      if (cVar2 == '\0') {
        if (*(char *)(lVar5 + 0x1a4) == '\0') {
          return;
        }
        iVar12 = 4;
      }
      else {
        iVar12 = 1;
      }
    }
    else if (cVar2 == '\0') {
      iVar12 = *(byte *)(lVar5 + 0x1a4) + 3;
    }
    else {
      iVar12 = *(byte *)(lVar5 + 0x1a4) + 1;
    }
    *(int *)(lVar5 + 0x1a0) = iVar12;
    return;
  case 8:
    uVar7 = 0x800000008;
    goto code_r0x000142afe559;
  case 9:
    uVar7 = 0x900000009;
code_r0x000142afe559:
    *(undefined8 *)(_DAT_14aae3b70 + 0x78) = uVar7;
    lVar5 = _DAT_14aae3b70;
    puStack_40 = &UNK_1421b9bea;
    FUN_1457d8d30((longlong)register0x00000020 + -0x11);
    puStack_40 = &UNK_1421b9bfd;
    FUN_142afc890(lVar5,0x31b22b23,unaff_RBX >> 0x38,0);
    return;
  }
  return;
}

