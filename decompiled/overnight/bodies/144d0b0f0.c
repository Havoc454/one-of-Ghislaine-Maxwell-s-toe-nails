/* 144d0b0f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141496eeb) */
/* WARNING: Removing unreachable block (ram,0x000141496f06) */
/* WARNING: Removing unreachable block (ram,0x000141496ed3) */
/* WARNING: Removing unreachable block (ram,0x000141496ee2) */
/* WARNING: Removing unreachable block (ram,0x000141496f85) */
/* WARNING: Removing unreachable block (ram,0x000141496fa6) */
/* WARNING: Removing unreachable block (ram,0x000141496f9c) */
/* WARNING: Removing unreachable block (ram,0x000141496f0b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144d0b0f0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  uint *puVar3;
  longlong lVar4;
  undefined8 uStack_20;
  char cStack_19;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  FUN_141848cd0(lVar2 + 0x40,&cStack_19);
  if ((cStack_19 == '\x01') && (*(longlong *)(lVar2 + 0x60) != 0)) {
    plVar1 = (longlong *)(lVar2 + 0x58);
    FUN_145490090(param_4,*(undefined8 *)(lVar2 + 0x58));
    if (*(longlong *)(lVar2 + 0x60) == 1) {
      lVar4 = *(longlong *)(lVar2 + 0x60);
      if (lVar4 != 0) {
        puVar3 = (uint *)(lVar4 * 0x20 + -0x20 + *plVar1);
        do {
          if (9 < (*puVar3 & 0x1e)) {
            if ((*puVar3 >> 9 & 1) == 0) {
              FUN_145282af0();
            }
            else {
              FUN_141a1bbd0(puVar3);
            }
          }
          lVar4 = lVar4 + -1;
          puVar3 = puVar3 + -8;
        } while (lVar4 != 0);
        if (*(ulonglong *)(lVar2 + 0x68) >> 1 != 0) {
          if (*plVar1 != 0) {
            (**(code **)(*_DAT_14abcc310 + 0x60))();
            *plVar1 = 0;
          }
          *(undefined8 *)(lVar2 + 0x68) = 0;
        }
      }
      *(undefined8 *)(lVar2 + 0x60) = 0;
      return;
    }
    if (9 < (*(uint *)*plVar1 & 0x1e)) {
      if ((*(uint *)*plVar1 >> 9 & 1) == 0) {
        FUN_145282af0();
      }
      else {
        FUN_141a1bbd0();
      }
    }
    Import_memmove_145f40570
              (*(longlong *)(lVar2 + 0x58),*(longlong *)(lVar2 + 0x58) + 0x20,
               *(longlong *)(lVar2 + 0x60) * 0x20 + -0x20);
    *(longlong *)(lVar2 + 0x60) = *(longlong *)(lVar2 + 0x60) + -1;
  }
  return;
}

