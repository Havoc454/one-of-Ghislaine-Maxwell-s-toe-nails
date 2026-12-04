/* 142f7b930 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014399867e) */
/* WARNING: Removing unreachable block (ram,0x000143998687) */
/* WARNING: Removing unreachable block (ram,0x00014399869c) */
/* WARNING: Removing unreachable block (ram,0x0001439986d6) */
/* WARNING: Removing unreachable block (ram,0x0001439986e0) */
/* WARNING: Removing unreachable block (ram,0x0001439986e3) */
/* WARNING: Removing unreachable block (ram,0x0001439986a3) */
/* WARNING: Removing unreachable block (ram,0x0001439986d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f7b930(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 auStack_38 [8];
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      lVar6 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      uVar1 = param_1[1];
      cVar5 = FUN_144f662d0();
      if (cVar5 != '\0') {
        return;
      }
      uVar3 = *(undefined4 *)(lVar6 + 0x9c);
      cVar5 = FUN_142f7be30(uVar3);
      if ((cVar5 == '\0') || (cVar5 = FUN_142f7be60(uVar3,0), cVar5 == '\0')) {
        if (lVar6 == 0) {
          return;
        }
        puStack_40 = &UNK_1427ab69f;
        lVar6 = FUN_140fe83b0(*(undefined4 *)(lVar6 + 0x9c));
        uStack_44 = 0;
        puStack_40 = (undefined *)AllocateGameMemoryAligned(4,0x14);
        uStack_48 = 1;
        cVar5 = FUN_1427a96d0(lVar6 + 200,uVar1,&uStack_48);
        if (cVar5 != '\0') {
          FUN_142798b60(*(ulonglong *)(lVar6 + 8) & 0xfffffffffffffff0,&uStack_48);
          *(undefined1 *)(lVar6 + 0x3cd) = 0;
        }
        uStack_44 = 0;
        if (puStack_40 != (undefined *)0x0) {
          FreeGameMemory();
        }
        return;
      }
      puStack_40 = &UNK_142f7bf2b;
      lVar6 = FUN_144e59150(*(undefined4 *)(lVar6 + 0x9c));
      if ((lVar6 != 0) &&
         ((*(int **)(lVar6 + 0x58) != (int *)0x0 && (iVar4 = **(int **)(lVar6 + 0x58), iVar4 != 0)))
         ) {
        puStack_40 = &UNK_142f7bf51;
        FUN_141aaa7a0(auStack_38 + 0x24,iVar4,0);
        puStack_40 = &UNK_142f7bf5a;
        FUN_1427c5a70(iVar4,(int)((ulonglong)unaff_RBX >> 0x20));
      }
      return;
    }
  }
  return;
}

