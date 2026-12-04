/* 1428d3400 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001428d347b) */
/* WARNING: Removing unreachable block (ram,0x0001428d348c) */
/* WARNING: Removing unreachable block (ram,0x0001428d34b6) */
/* WARNING: Removing unreachable block (ram,0x0001428d34c2) */
/* WARNING: Removing unreachable block (ram,0x0001428d34e1) */
/* WARNING: Removing unreachable block (ram,0x0001428d3513) */
/* WARNING: Removing unreachable block (ram,0x0001428d351e) */
/* WARNING: Removing unreachable block (ram,0x0001428d34f4) */
/* WARNING: Removing unreachable block (ram,0x0001428d3507) */
/* WARNING: Removing unreachable block (ram,0x0001428d3523) */
/* WARNING: Removing unreachable block (ram,0x0001428d352c) */
/* WARNING: Removing unreachable block (ram,0x0001428d353a) */
/* WARNING: Removing unreachable block (ram,0x0001428d3542) */
/* WARNING: Removing unreachable block (ram,0x0001428d3547) */
/* WARNING: Removing unreachable block (ram,0x0001428d3557) */
/* WARNING: Removing unreachable block (ram,0x0001428d355e) */
/* WARNING: Removing unreachable block (ram,0x0001428d3564) */
/* WARNING: Removing unreachable block (ram,0x0001428d356c) */
/* WARNING: Removing unreachable block (ram,0x0001428d3583) */
/* WARNING: Removing unreachable block (ram,0x0001428d358b) */
/* WARNING: Removing unreachable block (ram,0x0001428d35a7) */
/* WARNING: Removing unreachable block (ram,0x0001428d35c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1428d3400(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong unaff_GS_OFFSET;
  undefined8 auStack_1b8 [47];
  
  piVar1 = *(int **)(param_1 + 8);
  FUN_1459ff980(auStack_1b8);
  AcquireRecursiveGameLock(0x1479f76f8);
  iVar2 = FUN_1455dcac0(param_1,0);
  if (-1 < iVar2) {
    FUN_1455ddc5c(param_1);
  }
  if (*piVar1 != 7) {
    *piVar1 = 1;
  }
  if (param_1 != 0) {
    FreeGameMemory(param_1,0x38);
  }
  FUN_145873bc0(piVar1);
  FUN_144d9dab0(0x1479f76f8);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a8) = auStack_1b8[0];
  return;
}

