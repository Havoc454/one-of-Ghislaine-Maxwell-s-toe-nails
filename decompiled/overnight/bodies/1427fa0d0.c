/* 1427fa0d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1427fa0d0(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (puRam00000001478b01a0 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b01a0)(puRam00000001478b01a0,1);
  }
  if (puRam00000001478b01a8 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b01a8)(puRam00000001478b01a8,1);
  }
  lVar6 = lRam00000001478b0110;
  if (uRam00000001478b011a != 0) {
    uVar2 = (ulonglong)uRam00000001478b011a;
    lVar8 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar6 + 8 + lVar8));
      lVar8 = lVar8 + 0x18;
    } while (uVar2 * 0x18 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if (sRam00000001478b010a != 0) {
    FUN_14281f0f0(uRam00000001478b0100);
  }
  lVar6 = lRam00000001478b00e8;
  if (uRam00000001478b00f2 != 0) {
    uVar2 = (ulonglong)uRam00000001478b00f2;
    lVar8 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar6 + lVar8));
      lVar8 = lVar8 + 0x10;
    } while (uVar2 * 0x10 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  uVar2 = uRam00000001478b00d8;
  if (uRam00000001478b00e2 != 0) {
    uVar3 = (ulonglong)uRam00000001478b00e2;
    lVar6 = 0;
    do {
      FUN_140164010(*(undefined8 *)(uVar2 + lVar6));
      lVar6 = lVar6 + 0x10;
    } while (uVar3 * 0x10 != lVar6);
    if (uVar2 != 0) {
      if (uVar2 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar6 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar6 + 0x13a8) = plVar4;
          plVar7 = plVar4;
        }
        cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar2);
        if (cVar5 != '\0') {
          if (uVar2 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar2 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2)) &&
           ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
            plVar7 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar2);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == unaff_RBX) {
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

