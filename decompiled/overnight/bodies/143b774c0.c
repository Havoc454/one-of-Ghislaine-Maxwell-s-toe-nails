/* 143b774c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_144eb9380(void)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  if (uRam000000014927f8ec == 0) {
    return;
  }
  iVar6 = 0;
  uVar7 = 0;
  lVar8 = *plRam000000014927f8f0;
code_r0x000144eb93c0:
  do {
    LOCK();
    iVar2 = iRam0000000146c133b0 + 1;
    UNLOCK();
    uVar5 = *(uint *)(lVar8 + 0x104);
    uVar4 = (iRam0000000146c133b0 - iVar6) + 1;
    if (uVar5 <= uVar4) {
      do {
        uVar7 = uVar7 + 1;
        if (uRam000000014927f8ec <= uVar7) {
          iRam0000000146c133b0 = iVar2;
          return;
        }
        iVar6 = iVar6 + uVar5;
        uVar4 = uVar4 - uVar5;
        lVar8 = plRam000000014927f8f0[uVar7];
        uVar5 = *(uint *)(lVar8 + 0x104);
      } while (uVar5 <= uVar4);
    }
    lVar1 = *(longlong *)(*(longlong *)(lVar8 + 0x108) + (ulonglong)uVar4 * 8);
    iRam0000000146c133b0 = iVar2;
  } while ((lVar1 == 0) || (_DAT_14abbef40 < *(uint *)(lVar1 + 400)));
  FUN_144eb9480(lVar1);
  uVar9 = FUN_144eb94c0(lVar8,lVar1);
  *(undefined4 *)(lVar1 + 0x34) = uVar9;
  uVar9 = FUN_144eb97d0(lVar1 + 0x40);
  *(undefined4 *)(lVar1 + 0x38) = uVar9;
  cVar3 = FUN_144eb94a0(*(undefined8 *)(lVar1 + 0x28),*(undefined4 *)(lVar1 + 0xcc));
  if (cVar3 == '\0') goto code_r0x000144eb9438;
  *(undefined1 *)(lVar1 + 0x168) = 1;
  goto code_r0x000144eb93ac;
code_r0x000144eb9438:
  if ((*(byte *)(lVar1 + 0x168) & 1) != 0) {
code_r0x000144eb93ac:
    FUN_144eba1e0(lVar1);
  }
  goto code_r0x000144eb93c0;
}

