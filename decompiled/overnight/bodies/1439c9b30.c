/* 1439c9b30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1439cd9d0(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (uRam0000000149160ba0 != 0) {
    FreeGameMemory();
  }
  uRam0000000149160ba0 = 0;
  uRam0000000149160ba8 = 0;
  uRam0000000149162be0 = 0;
  bVar7 = true;
  if ((sRam0000000149162c12 != 0) && (lRam0000000149162c08 != 0)) {
    FreeGameMemory();
    bVar7 = uRam0000000149160ba8._2_2_ == 0;
  }
  uVar3 = uRam0000000149160ba0;
  uRam0000000149162bd0 = 0x1ffff;
  uRam0000000149162b50 = 0x1ffff;
  uRam0000000149162ad0 = 0x1ffff;
  uRam0000000149162a50 = 0x1ffff;
  uRam00000001491629d0 = 0x1ffff;
  uRam0000000149162950 = 0x1ffff;
  uRam00000001491628d0 = 0x1ffff;
  uRam0000000149162850 = 0x1ffff;
  uRam00000001491627d0 = 0x1ffff;
  uRam0000000149162750 = 0x1ffff;
  uRam00000001491626d0 = 0x1ffff;
  uRam0000000149162650 = 0x1ffff;
  uRam00000001491625d0 = 0x1ffff;
  uRam0000000149162550 = 0x1ffff;
  uRam00000001491624d0 = 0x1ffff;
  uRam0000000149162450 = 0x1ffff;
  uRam00000001491623d0 = 0x1ffff;
  uRam0000000149162350 = 0x1ffff;
  uRam00000001491622d0 = 0x1ffff;
  uRam0000000149162250 = 0x1ffff;
  uRam00000001491621d0 = 0x1ffff;
  uRam0000000149162150 = 0x1ffff;
  uRam00000001491620d0 = 0x1ffff;
  uRam0000000149162050 = 0x1ffff;
  uRam0000000149161fd0 = 0x1ffff;
  uRam0000000149161f50 = 0x1ffff;
  uRam0000000149161ed0 = 0x1ffff;
  uRam0000000149161e50 = 0x1ffff;
  uRam0000000149161dd0 = 0x1ffff;
  uRam0000000149161d50 = 0x1ffff;
  uRam0000000149161cd0 = 0x1ffff;
  uRam0000000149161c50 = 0x1ffff;
  uRam0000000149161bd0 = 0x1ffff;
  uRam0000000149161b50 = 0x1ffff;
  uRam0000000149161ad0 = 0x1ffff;
  uRam0000000149161a50 = 0x1ffff;
  uRam00000001491619d0 = 0x1ffff;
  uRam0000000149161950 = 0x1ffff;
  uRam00000001491618d0 = 0x1ffff;
  uRam0000000149161850 = 0x1ffff;
  uRam00000001491617d0 = 0x1ffff;
  uRam0000000149161750 = 0x1ffff;
  uRam00000001491616d0 = 0x1ffff;
  uRam0000000149161650 = 0x1ffff;
  uRam00000001491615d0 = 0x1ffff;
  uRam0000000149161550 = 0x1ffff;
  uRam00000001491614d0 = 0x1ffff;
  uRam0000000149161450 = 0x1ffff;
  uRam00000001491613d0 = 0x1ffff;
  uRam0000000149161350 = 0x1ffff;
  uRam00000001491612d0 = 0x1ffff;
  uRam0000000149161250 = 0x1ffff;
  uRam00000001491611d0 = 0x1ffff;
  uRam0000000149161150 = 0x1ffff;
  uRam00000001491610d0 = 0x1ffff;
  uRam0000000149161050 = 0x1ffff;
  uRam0000000149160fd0 = 0x1ffff;
  uRam0000000149160f50 = 0x1ffff;
  uRam0000000149160ed0 = 0x1ffff;
  uRam0000000149160e50 = 0x1ffff;
  uRam0000000149160dd0 = 0x1ffff;
  uRam0000000149160d50 = 0x1ffff;
  uRam0000000149160cd0 = 0x1ffff;
  uRam0000000149160c50 = 0x1ffff;
  if ((bVar7) || (uRam0000000149160ba0 == 0)) {
    return;
  }
  if (uRam0000000149160ba0 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar6 = plVar4;
    }
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar3);
    if (cVar5 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar3);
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

