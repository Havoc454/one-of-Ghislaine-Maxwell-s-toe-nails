/* 142dd2d00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142dd2d00(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  lVar7 = *(longlong *)(param_2 + 0x28);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x1c) = 0;
    if (*(longlong *)(lVar7 + 0x20) != 0) {
      FreeGameMemory(*(longlong *)(lVar7 + 0x20));
    }
    FreeGameMemory(lVar7,0x28);
  }
  lVar7 = *(longlong *)(param_2 + 0x68);
  if (lVar7 != 0) {
    if ((*(short *)(lVar7 + 0x7a) != 0) && (*(longlong *)(lVar7 + 0x70) != 0)) {
      FreeGameMemory(*(longlong *)(lVar7 + 0x70));
    }
    FreeGameMemory(lVar7,0x80);
  }
  uVar5 = *(uint *)(param_2 + 0xcc);
  if (uVar5 != 0) {
    uVar8 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xd0) + uVar8 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar5 = *(uint *)(param_2 + 0xcc);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  lVar7 = *(longlong *)(param_2 + 0xb0);
  uVar5 = *(uint *)(param_2 + 0xa8);
  if ((ulonglong)uVar5 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x24 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x28 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x20 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x28 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x44 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x48 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x40 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x48 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 100 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x68 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x60 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x68 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x84 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x88 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x80 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x88 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xa4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0xa8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xa0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0xa8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xc4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 200 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xc0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 200 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xe4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0xe8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xe0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0xe8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x104 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x108 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x100 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x108 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x124 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x128 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x120 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x128 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x144 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x148 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x140 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x148 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x164 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x168 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x160 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x168 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x184 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x188 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x180 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x188 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x1a4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x1a8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1a0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x1a8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x1c8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1c0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x1c8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x1e4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x1e8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1e0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x1e8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x204 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x208 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x200 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x208 + lVar9) = 0;
      }
      lVar9 = lVar9 + 0x210;
    } while ((ulonglong)uVar5 * 0x210 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0xb0);
  }
  *(undefined4 *)(param_2 + 0xac) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x4a) == 0) || (uVar8 = *(ulonglong *)(param_2 + 0x40), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar8);
    if (cVar4 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar4 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar8);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar8);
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

