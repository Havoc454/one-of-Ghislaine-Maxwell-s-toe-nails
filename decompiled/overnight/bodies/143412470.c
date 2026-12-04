/* 143412470 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001403be859) */
/* WARNING: Removing unreachable block (ram,0x0001403be95f) */
/* WARNING: Removing unreachable block (ram,0x0001403be86c) */
/* WARNING: Removing unreachable block (ram,0x0001403be880) */
/* WARNING: Removing unreachable block (ram,0x0001403be8a3) */
/* WARNING: Removing unreachable block (ram,0x0001403be8ac) */
/* WARNING: Removing unreachable block (ram,0x0001403be8b9) */
/* WARNING: Removing unreachable block (ram,0x0001403be8d4) */
/* WARNING: Removing unreachable block (ram,0x0001403be8dd) */

int FUN_143412470(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  
  if ((*(byte *)(*(longlong *)(param_2 + 0x128) + 0x5c) & 1) != 0) {
    return 2;
  }
  plVar2 = *(longlong **)(param_2 + 0x120);
  iVar3 = (int)plVar2[4];
  if (iVar3 == 0) {
    FUN_1403c3d50(plVar2);
    iVar3 = (int)plVar2[4];
  }
  iVar6 = 0;
  if (iVar3 != 3) {
    iVar6 = 2 - (uint)(*(short *)((longlong)plVar2 + 0x1e) == 0);
    FUN_144e71130((int)plVar2[3]);
    *(undefined2 *)((longlong)plVar2 + 0x1e) = 0;
    *(undefined4 *)(plVar2 + 4) = 0;
    if ((*plVar2 != 0) &&
       (Import_memset_145f40580(*plVar2,0,(ulonglong)*(ushort *)((longlong)plVar2 + 0x1c) << 6),
       *(short *)((longlong)plVar2 + 0x1c) != 0)) {
      lVar4 = 0x2a;
      uVar5 = 0;
      do {
        lVar1 = *plVar2;
        uVar5 = uVar5 + 1;
        *(undefined8 *)(lVar1 + -10 + lVar4) = 0xffffffff00000000;
        *(undefined1 *)(lVar1 + lVar4) = 0;
        *(undefined2 *)(lVar1 + -2 + lVar4) = 0xffff;
        lVar4 = lVar4 + 0x40;
      } while (uVar5 < *(ushort *)((longlong)plVar2 + 0x1c));
    }
  }
  return iVar6;
}

