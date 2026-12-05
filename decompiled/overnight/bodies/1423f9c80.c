/* 1423f9c80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1423ff8e0(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong *unaff_RDI;
  ulonglong uVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  FUN_1423ffea0();
  FUN_142400120();
  lVar6 = lRam000000014ab45c78;
  uVar5 = (ulonglong)uRam000000014ab45c70;
  if (uVar5 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar9))) {
        lVar1 = lVar6 + 0x28 + lVar9;
        *(undefined1 *)(lVar1 + -0x28) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x28 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x30 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar9))) {
        lVar1 = lVar6 + 0x50 + lVar9;
        *(undefined1 *)(lVar1 + -0x4f) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x50 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x58 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar9))) {
        lVar1 = lVar6 + 0x78 + lVar9;
        *(undefined1 *)(lVar1 + -0x76) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x78 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x80 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar9))) {
        lVar1 = lVar6 + 0xa0 + lVar9;
        *(undefined1 *)(lVar1 + -0x9d) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xa0 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xa8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar9))) {
        lVar1 = lVar6 + 200 + lVar9;
        *(undefined1 *)(lVar1 + -0xc4) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 200 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xd0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar9))) {
        lVar1 = lVar6 + 0xf0 + lVar9;
        *(undefined1 *)(lVar1 + -0xeb) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xf0 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xf8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar9))) {
        lVar1 = lVar6 + 0x118 + lVar9;
        *(undefined1 *)(lVar1 + -0x112) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x118 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x120 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar9))) {
        lVar1 = lVar6 + 0x140 + lVar9;
        *(undefined1 *)(lVar1 + -0x139) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x140 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x148 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar9))) {
        lVar1 = lVar6 + 0x168 + lVar9;
        *(undefined1 *)(lVar1 + -0x160) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x168 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x170 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar9))) {
        lVar1 = lVar6 + 400 + lVar9;
        *(undefined1 *)(lVar1 + -0x187) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 400 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x198 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar9))) {
        lVar1 = lVar6 + 0x1b8 + lVar9;
        *(undefined1 *)(lVar1 + -0x1ae) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x1b8 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x1c0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar9))) {
        lVar1 = lVar6 + 0x1e0 + lVar9;
        *(undefined1 *)(lVar1 + -0x1d5) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x1e0 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x1e8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar9))) {
        lVar1 = lVar6 + 0x208 + lVar9;
        *(undefined1 *)(lVar1 + -0x1fc) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x208 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x210 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar9))) {
        lVar1 = lVar6 + 0x230 + lVar9;
        *(undefined1 *)(lVar1 + -0x223) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x230 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x238 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar9))) {
        lVar1 = lVar6 + 600 + lVar9;
        *(undefined1 *)(lVar1 + -0x24a) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 600 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x260 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar9))) {
        lVar1 = lVar6 + 0x280 + lVar9;
        *(undefined1 *)(lVar1 + -0x271) = 0x80;
        FUN_142400130(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x280 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x288 + lVar9) = 0;
      }
      lVar9 = lVar9 + 0x290;
    } while (uVar5 * 0x290 != lVar9);
  }
  uRam000000014ab45c74 = 0;
  if (lRam000000014ab45c78 != 0) {
    FreeGameMemory(lRam000000014ab45c78);
  }
  uRam000000014ab45c70 = 0;
  lRam000000014ab45c78 = 0;
  FUN_1424004c0(0x14ab45b00);
  FUN_1424004c0(0x14ab45a00);
  FUN_1424004c0(0x14ab45900);
  FUN_1424004c0(0x14ab45800);
  FUN_1424004c0(0x14ab45700);
  FUN_1424004c0(0x14ab45600);
  FUN_1424004c0(0x14ab45500);
  FUN_1424004c0(0x14ab45400);
  FUN_1424004c0(0x14ab45300);
  FUN_1424004c0(0x14ab45200);
  FUN_1424004c0(0x14ab45100);
  FUN_1424004c0(0x14ab45000);
  FUN_1424004c0(0x14ab44f00);
  FUN_1424004c0(0x14ab44e00);
  FUN_1424004c0(0x14ab44d00);
  FUN_1424004c0(0x14ab44c00);
  FUN_1424004c0(0x14ab44b00);
  FUN_1424004c0(0x14ab44a00);
  FUN_1424004c0(0x14ab44900);
  FUN_1424004c0(0x14ab44800);
  FUN_1424004c0(0x14ab44700);
  FUN_1424004c0(0x14ab44600);
  FUN_145857fa0();
  if (lRam000000014ab445c8 != 0) {
    FUN_1450cb0e0(lRam000000014ab445c8,0x14ab445c8);
  }
  lRam000000014ab445c8 = 0;
  if (sRam000000014ab445c2 != 0) {
    FUN_145858130(uRam000000014ab445b8);
  }
  uVar5 = (ulonglong)uRam000000014ab445a8;
  if (uRam000000014ab445a8 != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(lRam000000014ab445a0 + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar9 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar9;
        } while (lVar9 != 0);
        uVar5 = (ulonglong)uRam000000014ab445a8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (lRam000000014ab445a0 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab445a0 = 0;
  uRam000000014ab445b0 = 0;
  uRam000000014ab445a8 = 0;
  FUN_141b43980();
  FUN_145026b00(0x14ab44580);
  FUN_145026b00(0x14ab4457c);
  if ((sRam000000014ab4456a != 0) && (lRam000000014ab44560 != 0)) {
    FreeGameMemory();
  }
  uVar5 = uRam000000014ab44550;
  if ((sRam000000014ab4455a == 0) || (uRam000000014ab44550 == 0)) {
    return;
  }
  if (uRam000000014ab44550 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar5);
    if (cVar4 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar4 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar5);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar5);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

