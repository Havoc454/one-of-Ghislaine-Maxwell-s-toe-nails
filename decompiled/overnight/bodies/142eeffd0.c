/* 142eeffd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142eeffd0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0xb2);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0xa8);
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0xc + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x10 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 8 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x10 + lVar9) = 0;
      lVar9 = lVar9 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x9a);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x90);
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0xc + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x10 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 8 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x10 + lVar9) = 0;
      lVar9 = lVar9 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  lVar7 = *(longlong *)(param_2 + 0x80);
  uVar2 = *(uint *)(param_2 + 0x7c);
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0x24 + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x28 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 0x20 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x28 + lVar9) = 0;
      *(undefined4 *)(lVar7 + 0x14 + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x18 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 0x10 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x18 + lVar9) = 0;
      *(undefined4 *)(lVar7 + 4 + lVar9) = 0;
      if (*(longlong *)(lVar7 + 8 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 8 + lVar9) = 0;
      lVar9 = lVar9 + 0x38;
    } while ((ulonglong)uVar2 * 0x38 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x80);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  uVar1 = *(ushort *)(param_2 + 0x72);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x68);
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0xc + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x10 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 8 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x10 + lVar9) = 0;
      lVar9 = lVar9 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x5a);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x50);
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0xc + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x10 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 8 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x10 + lVar9) = 0;
      lVar9 = lVar9 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x42);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x38);
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar7 + 0xc + lVar9) = 0;
      if (*(longlong *)(lVar7 + 0x10 + lVar9) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar7 + 8 + lVar9) = 0;
      *(undefined8 *)(lVar7 + 0x10 + lVar9) = 0;
      lVar9 = lVar9 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  lVar7 = *(longlong *)(param_2 + 0x28);
  uVar2 = *(uint *)(param_2 + 0x20);
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
      }
      lVar9 = lVar9 + 0x610;
    } while ((ulonglong)uVar2 * 0x610 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x28);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  if ((*(short *)(param_2 + 0x1a) == 0) || (uVar3 = *(ulonglong *)(param_2 + 0x10), uVar3 == 0)) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar5;
      plVar8 = plVar5;
    }
    cVar6 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

