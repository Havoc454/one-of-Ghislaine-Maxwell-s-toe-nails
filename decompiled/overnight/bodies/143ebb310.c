/* 143ebb310 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143ebb66e) */
/* WARNING: Removing unreachable block (ram,0x000143ebb757) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_143ebb310(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  puRam00000001498f8988 = &UNK_14655d530;
  FUN_143ebb8b0();
  plVar10 = plRam00000001498f9c38;
  if (plRam00000001498f9c38 != (longlong *)0x0) {
    LOCK();
    plRam00000001498f9c38 = (longlong *)0x0;
    UNLOCK();
    for (puVar8 = (undefined8 *)plVar10[3]; puVar8 != (undefined8 *)0x0;
        puVar8 = (undefined8 *)*puVar8) {
      if ((puVar8[1] == 0x1498f9c18) && (puVar8[3] != 0x1498f9c18)) {
        puVar8[1] = lRam00000001498f9c28;
        *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xfe;
      }
    }
    if (*plVar10 == 0x1498f9c18) {
      *plVar10 = lRam00000001498f9c28;
      lRam00000001498f9c28 = 0;
      if (*plVar10 == 0) {
        plVar10[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar10 + 0x18) = 0;
      }
    }
    else if (plVar10[1] == 0x1498f9c18) {
      plVar10[1] = lRam00000001498f9c30;
      lRam00000001498f9c30 = 0;
      if (plVar10[1] != 0) {
        *(undefined8 *)(plVar10[1] + 0x10) = 0;
      }
    }
    else {
      *(longlong *)(lRam00000001498f9c30 + 0x10) = lRam00000001498f9c28;
      *(longlong *)(lRam00000001498f9c28 + 0x18) = lRam00000001498f9c30;
      lRam00000001498f9c28 = 0;
      lRam00000001498f9c30 = 0;
    }
    plVar10[2] = plVar10[2] + -1;
  }
  plVar10 = plRam00000001498f9c10;
  if (plRam00000001498f9c10 != (longlong *)0x0) {
    LOCK();
    plRam00000001498f9c10 = (longlong *)0x0;
    UNLOCK();
    for (puVar8 = (undefined8 *)plVar10[3]; lVar9 = auRam00000001498f9c00._0_8_,
        puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)*puVar8) {
      if ((puVar8[1] == 0x1498f9bf0) && (puVar8[3] != 0x1498f9bf0)) {
        puVar8[1] = auRam00000001498f9c00._0_8_;
        *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xfe;
      }
    }
    if (*plVar10 == 0x1498f9bf0) {
      *plVar10 = auRam00000001498f9c00._0_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auRam00000001498f9c00._8_8_;
      auRam00000001498f9c00 = auVar3 << 0x40;
      if (*plVar10 == 0) {
        plVar10[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar10 + 0x18) = 0;
      }
    }
    else if (plVar10[1] == 0x1498f9bf0) {
      plVar10[1] = auRam00000001498f9c00._8_8_;
      auRam00000001498f9c00._8_8_ = 0;
      if (plVar10[1] != 0) {
        *(undefined8 *)(plVar10[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam00000001498f9c00._8_8_ + 0x10) = auRam00000001498f9c00._0_8_;
      *(ulonglong *)(lVar9 + 0x18) = auRam00000001498f9c00._8_8_;
      auRam00000001498f9c00 = ZEXT816(0);
    }
    plVar10[2] = plVar10[2] + -1;
  }
  if ((sRam00000001498f9bea != 0) && (lRam00000001498f9be0 != 0)) {
    FreeGameMemory();
  }
  uVar4 = uRam00000001498f9bd0;
  uVar7 = (ulonglong)uRam00000001498f9bda;
  if (uVar7 != 0) {
    lVar9 = 0x238;
    do {
      ReleaseGameString((GameString16 *)(uVar4 + lVar9));
      lVar1 = uVar7 * -0x2d0 + 0x2d0 + lVar9;
      lVar9 = lVar9 + 0x2d0;
    } while (lVar1 != 0x238);
    if (uVar4 != 0) {
      if (uVar4 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar10 = *(longlong **)(lVar9 + 0x13a8);
        if (plVar10 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar9 + 0x13a8) = plVar5;
          plVar10 = plVar5;
        }
        cVar6 = (**(code **)(*plVar10 + 200))(plVar10,uVar4);
        if (cVar6 != '\0') {
          if (uVar4 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar10 + 0x10))();
          return;
        }
        if (((uVar4 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4)) &&
           ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
            plVar10 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar10 != (longlong *)0x0) {
                FUN_140093420(plVar10,uVar4);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == plStack_20) {
              plStack_28 = (longlong *)0x0;
              goto code_r0x000140003bea;
            }
            plStack_28 = (longlong *)plStack_28[1];
          } while( true );
        }
      }
      return;
    }
  }
  return;
}

