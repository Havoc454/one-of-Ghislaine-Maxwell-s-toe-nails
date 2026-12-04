/* 145edb880 | Ghidra decompilation */

ulonglong FUN_145edb880(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((code *)*param_1 != FUN_144e73ce0) {
                    /* WARNING: Could not recover jumptable at 0x000145edb89a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)*param_1)(param_2);
    return uVar1;
  }
  uVar3 = *(uint *)(*(longlong *)
                     (lRam000000014a943760 + 0x29508 +
                     (ulonglong)*(byte *)(lRam000000014a943ab0 + 1) * 0x10) + 0x6c) & 1;
  uVar2 = uVar3 + 2;
  if (*(char *)(param_2 + 900) == '\0') {
    uVar2 = uVar3;
  }
  if ((*(byte *)(*(longlong *)
                  (lRam000000014a943760 + 0x29508 +
                  (ulonglong)*(byte *)(lRam000000014a943ab0 + 1) * 0x10) + 0xec) & 1) == 0) {
    uVar2 = uVar3;
  }
  return (ulonglong)
         ((uint)*(byte *)(*(longlong *)(param_2 + 0x90) + 0x413) * 2 &
          -(*(uint *)(*(longlong *)
                       (lRam000000014a943760 + 0x29508 +
                       (ulonglong)*(byte *)(lRam000000014a943ab0 + 1) * 0x10) + 0x16c) & 1) & 4 |
         uVar2);
}

