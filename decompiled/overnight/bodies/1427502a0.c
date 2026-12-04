/* 1427502a0 | Ghidra decompilation */

void FUN_1427502a0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = *param_1;
  uVar1 = AddressAt_10_144e3bfa0(uVar3);
  puVar2 = (undefined8 *)JumpTo_144e8f440_144e8f430(uVar1,uRam0000000148efa114);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  uVar3 = AddressAt_10_144e3bfa0(uVar3);
  FUN_1410134c0(uVar3,puVar2);
                    /* WARNING: Could not recover jumptable at 0x0001451f3abf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(puVar2,1);
  return;
}

