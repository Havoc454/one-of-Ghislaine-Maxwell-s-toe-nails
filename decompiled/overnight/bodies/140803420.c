/* 140803420 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_140803430(void *param_1)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined1 (*pauVar7) [16];
  longlong unaff_GS_OFFSET;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [56];
  
  plVar1 = *(longlong **)((longlong)param_1 + 0x20);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),2);
  if (plVar1 != (longlong *)0x0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam0000000149251640) &&
       (FUN_1455db8cc(0x149251640), iRam0000000149251640 == -1)) {
      lVar5 = FUN_145434fb0(0x399bb9c4);
      pauVar7 = (undefined1 (*) [16])0x14aad4060;
      if (lVar5 != 0) {
        pauVar7 = (undefined1 (*) [16])(lVar5 + 0x10);
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      uRam0000000149251630 = *(undefined8 *)pauVar7[1];
      auRam0000000149251620 = *pauVar7;
      FUN_1455db934(0x149251640);
    }
    bVar2 = EntityHasAnyModelTag(param_1,(ulonglong *)0x149251620);
    if ((bVar2) || (cVar3 = (**(code **)(*plVar1 + 0x80))(plVar1,0x149251620), cVar3 != '\0')) {
      uStack_78 = *(undefined8 *)((longlong)param_1 + 0x70);
      uStack_70 = *(undefined8 *)((longlong)param_1 + 0x78);
      lVar5 = plVar1[0xc];
      FUN_144dc3790(&uStack_78,&uStack_68);
      uStack_88 = uStack_68;
      uStack_80 = uStack_60;
      uVar4 = FUN_1408035a0(lVar5,&uStack_88,auStack_58);
      uVar6 = (ulonglong)uVar4 | 2;
    }
  }
  return uVar6 & 0xffffffff;
}

