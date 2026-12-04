/* 1441e0b10 | Ghidra decompilation */

void FUN_1441e0b10(undefined8 param_1,longlong param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int aiStack_30 [2];
  
  if (param_2 == 0) {
    return;
  }
  AcquireRecursiveGameLock(param_2 + 0x1a0);
  *(int *)(param_2 + 0x1d0) = param_3;
  if (param_3 < 0x80000) {
    if (param_3 == 0x10) {
      if ((*(byte *)(param_2 + 0xee) & 1) != 0) {
        uVar2 = *(undefined8 *)(param_2 + 200);
        cVar4 = FUN_140299090(uVar2);
        if (cVar4 != '\0') {
          iVar7 = FUN_1455e0dac(*(undefined8 *)(param_2 + 0x90),uVar2);
          if (iVar7 < 0) {
            Call_140268dd0_1402675a0(0x146cb4b68,4);
            *(int *)(param_2 + 0x10c) = iVar7;
            *(undefined2 *)(param_2 + 0xec) = 0x101;
            WinHttpCloseHandle(*(undefined8 *)(param_2 + 0x90));
          }
          FUN_1417cb2a0(param_2 + 0x98);
        }
      }
    }
    else if (param_3 == 0x800) {
      FUN_1441e0f90(param_2);
      LOCK();
      piVar1 = (int *)(param_2 + 0x1cc);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 + -1 < 0) {
        FUN_1457d1ec0(0x146cb4b68,1,0x2a6,0x475ad14d);
        LOCK();
        *(undefined4 *)(param_2 + 0x1cc) = 0;
        UNLOCK();
      }
    }
    else if (param_3 == 0x20000) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 4;
      iVar7 = WinHttpQueryHeaders(*(undefined8 *)(param_2 + 0x90),0x20000005,0,aiStack_30,
                                  aiStack_30 + 1,0);
      if (iVar7 == 0) {
        bVar6 = *(byte *)(param_2 + 0xee) & 0xf7;
      }
      else {
        bVar5 = *(byte *)(param_2 + 0xee) | 8;
        *(byte *)(param_2 + 0xee) = bVar5;
        *(int *)(param_2 + 0x108) = aiStack_30[0];
        if (aiStack_30[0] == 0) {
          bVar6 = 0x10;
        }
        else {
          iVar7 = _stricmp(param_2 + 0x1a,&UNK_1467880cb);
          bVar5 = *(byte *)(param_2 + 0xee);
          bVar6 = (iVar7 == 0) << 4;
        }
        bVar6 = bVar5 & 0xef | bVar6;
      }
      *(byte *)(param_2 + 0xee) = bVar6;
      *(undefined1 *)(param_2 + 0xed) = 4;
    }
  }
  else if (param_3 < 0x200000) {
    if (param_3 == 0x80000) {
      *(int *)(param_2 + 0xfc) = param_5;
      iVar7 = *(int *)(param_2 + 0x100) + param_5;
      *(int *)(param_2 + 0x100) = iVar7;
      if (param_5 == 0) {
        bVar6 = 0x10;
      }
      else if ((*(byte *)(param_2 + 0xee) & 8) == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = (iVar7 == *(int *)(param_2 + 0x108)) << 4;
      }
      *(byte *)(param_2 + 0xee) = *(byte *)(param_2 + 0xee) & 0xef | bVar6;
      FUN_1416e9b30(param_2 + 0x150,param_5);
      *(undefined1 *)(param_2 + 0xed) = 6;
      piVar1 = *(int **)(param_2 + 0x118);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 1)) {
        piVar1[1] = 0;
        LOCK();
        iVar7 = *piVar1;
        if (iVar7 == 1) {
          *piVar1 = 3;
        }
        UNLOCK();
        if (iVar7 != 1) {
          Call_140268dd0_1402675a0(0x146dd5b58,1);
        }
      }
      FUN_1417cb300(param_2 + 0xd0);
    }
    else if (param_3 == 0x100000) {
      uVar3 = (int)*(undefined8 *)(param_2 + 0xe0) + *param_4;
      *(ulonglong *)(param_2 + 0xe0) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(param_2 + 0xe0) >> 0x20) + *param_4,uVar3);
      *(undefined1 *)(param_2 + 0xec) = 6;
      if (*(uint *)(param_2 + 0xd8) <= uVar3) {
        *(undefined4 *)(param_2 + 0xe0) = 0;
        *(undefined1 (*) [16])(param_2 + 0xd0) = (undefined1  [16])0x0;
        piVar1 = *(int **)(param_2 + 0x110);
        if (piVar1 != (int *)0x0) {
          if (*piVar1 == 1) {
            piVar1[1] = 0;
            LOCK();
            iVar7 = *piVar1;
            if (iVar7 == 1) {
              *piVar1 = 3;
            }
            UNLOCK();
            if (iVar7 != 1) {
              Call_140268dd0_1402675a0(0x146dd5b58,1);
            }
          }
          *(undefined8 *)(param_2 + 0x110) = 0;
        }
      }
    }
  }
  else if (param_3 == 0x200000) {
    if (param_4 != (int *)0x0) {
      *(int *)(param_2 + 0x10c) = param_4[2];
    }
    *(undefined2 *)(param_2 + 0xec) = 0x101;
  }
  else if (param_3 == 0x400000) {
    *(undefined1 *)(param_2 + 0xec) = 5;
  }
  FUN_144d9dab0(param_2 + 0x1a0);
  return;
}

