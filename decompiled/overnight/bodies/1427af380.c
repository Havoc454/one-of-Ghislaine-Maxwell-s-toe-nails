/* 1427af380 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014509ce4c) */
/* WARNING: Removing unreachable block (ram,0x00014509cfa7) */
/* WARNING: Removing unreachable block (ram,0x00014509d00d) */
/* WARNING: Removing unreachable block (ram,0x00014509cfba) */
/* WARNING: Removing unreachable block (ram,0x00014509d058) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1427af380(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  ulonglong in_RAX;
  void *entity;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_fc;
  ulonglong uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 auStack_b8 [4];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined5 uStack_94;
  undefined3 uStack_8f;
  undefined5 uStack_8c;
  undefined8 uStack_84;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong auStack_58 [5];
  
  uVar6 = *param_1;
  if (uVar6 != 0x1ffff) {
    in_RAX = (ulonglong)(uVar6 & 0x1ffff);
    uVar1 = *(uint *)(_DAT_14abbe2e8[5] + in_RAX * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar6 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      entity = (void *)(*_DAT_14abbe2e8 + (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abbe2e8[1]));
      bVar4 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_ScriptedInteractionTracking);
      if ((bVar4) ||
         (bVar4 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_ScriptedInteractable),
         bVar4)) {
        plVar3 = *(longlong **)((ulonglong)*(byte *)((longlong)entity + 0x30) * 8 + 0x14abbe7c0);
        uVar6 = (uint)((ulonglong)((longlong)entity - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                0x1ffff;
        FUN_1401e0320((*(byte *)((longlong)entity + 0x30) & 0x1f) << 0x11 | uVar6 |
                      (*(uint *)(plVar3[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5);
      }
      auStack_a8 = ZEXT816(0);
      auStack_b8[0] = 0x1ffff;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      if (*(longlong *)(lVar2 + 0x1448) == 0) {
        uStack_98 = 0;
      }
      uStack_8c = 0;
      uStack_94 = 0;
      uStack_8f = 0;
      uStack_84 = 0xffffffffbf800000;
      uStack_d8 = *(undefined8 *)((longlong)entity + 0x70);
      uStack_d0 = *(undefined8 *)((longlong)entity + 0x78);
      FUN_144dc3790(&uStack_d8,auStack_c8);
      FUN_14509d280(auStack_b8,entity,auStack_c8,0);
      uVar6 = FUN_1401de300(auStack_b8);
      cVar5 = FUN_14509d110(entity);
      if (cVar5 != '\0') {
        FUN_1401e0710(entity);
      }
      BuildCombinedSportsTargetTagMask(auStack_58);
      bVar4 = EntityHasAnyModelTag(entity,auStack_58);
      if (bVar4) {
        FUN_1401e6890(entity);
      }
      if (*(char *)((longlong)entity + 0x30) == '\x04') {
        BuildAmbientGolfProjectileTagMask(&uStack_f8,0);
        bVar4 = EntityHasAnyModelTag(entity,&uStack_f8);
        if (bVar4) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          if (*(longlong *)(lVar2 + 0x1448) == 0) {
            uStack_fc = 0;
          }
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          uStack_68 = uStack_e8;
          uStack_78 = uStack_f8;
          uStack_70 = uStack_f0;
          FUN_1401e54c0(&uStack_fc);
          FUN_1401e5630(entity,&uStack_fc);
        }
      }
      return (ulonglong)uVar6;
    }
  }
  return in_RAX;
}

