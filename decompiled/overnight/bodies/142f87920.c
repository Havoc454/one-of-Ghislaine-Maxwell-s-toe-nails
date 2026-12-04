/* 142f87920 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001409a12f7) */
/* WARNING: Removing unreachable block (ram,0x0001409a12fc) */
/* WARNING: Removing unreachable block (ram,0x0001409a137e) */
/* WARNING: Removing unreachable block (ram,0x0001409a1315) */

void FUN_142f87920(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  
  if (((param_2 == 0) ||
      (lVar2 = *(longlong *)(param_2 + 0x48), lVar2 == 0 || (*(byte *)(param_2 + 0x154) & 1) == 0))
     || (*(char *)(lVar2 + 0x30) != '\x04')) {
    return;
  }
  cVar1 = FUN_1409a2540(lVar2);
  if (cVar1 == '\0') {
    FUN_141215fe0(lVar2,2);
    if (*(char *)(lVar2 + 0x30) == '\x04') {
      FUN_1415267d0(*(undefined4 *)(lVar2 + 0x9c),0x4d,uRam0000000149e43f74);
    }
    lVar2 = FUN_140a0aa60(*(undefined4 *)(lVar2 + 0x9c));
    if (((lVar2 != 0) && ((*(uint *)(lVar2 + 0x180) >> 0x11 & 1) != 0)) &&
       (*(uint *)(lVar2 + 0x180) = *(uint *)(lVar2 + 0x180) & 0xfffdffff,
       *(longlong *)(lVar2 + 0x198) != 0 || *(longlong *)(lVar2 + 0x188) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001409a13be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x1a0))(lVar2 + 0x188,0x11);
      return;
    }
  }
  return;
}

