/* 1444b64a0 | Ghidra decompilation */

void thunk_FUN_1444b62f0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  switch(*param_2) {
  case 0:
    *(undefined **)(param_2 + 2) = &UNK_146782ed6;
    uVar2 = FUN_144f66800(10,&UNK_146782ed6);
    *(undefined8 *)(param_2 + 4) = uVar2;
    Import_memset_145f40580(param_2 + 6,0,0x180);
    *(undefined1 *)(param_2 + 0x66) = 4;
    param_2[0x67] = 0x20008;
    *(undefined2 *)(param_2 + 0x68) = 1;
    break;
  case 1:
    lVar1 = *(longlong *)(param_2 + 2);
    (**(code **)(param_2 + 6))(0xb,4,&UNK_1467835f5,0,0,lVar1,1,*(undefined8 *)(param_2 + 4));
    (**(code **)(param_2 + 6))(0xb,4,&UNK_146779ea7,0,0,lVar1 + 2,1,*(undefined8 *)(param_2 + 4));
    (**(code **)(param_2 + 6))(0xb,4,&UNK_146780d04,0,0,lVar1 + 4,1,*(undefined8 *)(param_2 + 4));
    (**(code **)(param_2 + 6))(0xb,4,&UNK_146783a7c,0,0,lVar1 + 6,1,*(undefined8 *)(param_2 + 4));
    break;
  case 2:
    *(undefined2 *)(param_2 + 6) = 0;
    break;
  case 3:
    uVar2 = *(undefined8 *)(param_2 + 0x62);
    uVar3 = *(undefined8 *)(param_2 + 100);
    uVar4 = (ulonglong)(uint)param_2[0x68] << 3;
    goto code_r0x0001444b63a4;
  case 4:
    uVar4 = (ulonglong)(uint)(param_2[8] << 3);
    param_2[10] = param_2[8] << 3;
    *(undefined2 *)(param_2 + 0xb) = 0;
    uVar2 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)(param_2 + 4);
code_r0x0001444b63a4:
                    /* WARNING: Could not recover jumptable at 0x000145f40560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    memcpy(uVar3,uVar2,uVar4);
    return;
  }
  return;
}

