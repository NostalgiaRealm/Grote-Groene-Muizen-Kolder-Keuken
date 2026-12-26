
/* ==== FUN_004a55e0 @ 004a55e0 ==== 
 * signature: undefined4 __stdcall FUN_004a55e0(int param_1, int * param_2, int param_3)
 * body: 004a55e0-004a578b
 */

undefined4 FUN_004a55e0(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined *local_94;
  uint local_90 [2];
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  int *local_7c;
  undefined2 local_6c [54];
  
  uVar7 = 0;
  puVar1 = (uint *)(param_1 + 0x10);
  FUN_004c8650(*(short *)(**(int **)(*DAT_00512bd8 + 0x16) + 0x20),puVar1,&local_80);
  if (DAT_005125be == 0) {
    FUN_00401700(&local_94);
    uVar4 = FUN_00402550();
    FUN_00402530(DAT_00512bd8);
    FUN_0044ba40(local_6c);
    FUN_0043ebe0(&local_80);
    iVar5 = FUN_0040b7c0();
    piVar2 = *(int **)(iVar5 + 2);
    FUN_00455cf0(local_7c);
    FUN_0048ef50((undefined2 *)local_90);
    FUN_004021b0((uint *)(param_1 + 0x2c));
    FUN_00421c30((short *)puVar1);
    FUN_004021b0(local_90);
    uVar3 = FUN_004191e0();
    local_88 = CONCAT31(local_88._1_3_,uVar3);
    FUN_0042a200((int *)0x0,(int *)0x0);
    FUN_0049d620(*(uint **)(param_1 + 0x3c),*(uint *)(param_1 + 0x28),(int *)0x0,puVar1,local_7c,
                 puVar1,1);
    if ((char)local_88 != '\0') {
      FUN_004c6430();
    }
    if (param_3 == 0x246) {
      local_88 = *puVar1;
      local_84 = *(undefined4 *)(param_1 + 0x14);
      puVar6 = FUN_004752f0(&local_88);
      FUN_00408a90((uint *)*local_7c,(uint *)*local_7c,&local_88,&local_88,0,(uint *)0x0);
      FUN_004755e0();
      *param_2 = (int)puVar6;
      FUN_00455cf0(piVar2);
    }
    else if (param_3 == 0x24b) {
      FUN_00455cf0(piVar2);
      iVar5 = FUN_004b9440(&local_80,param_2);
      if ((*param_2 == 0) || (uVar7 = 0, iVar5 != 0)) {
        uVar7 = 0x80040002;
      }
    }
    else {
      uVar7 = 0x80040bbc;
      FUN_00455cf0(piVar2);
    }
    FUN_00401750(local_94);
    FUN_0044f8a0((undefined *)local_6c);
    FUN_00402530(uVar4);
    FUN_004c88d0(&local_80);
  }
  else {
    uVar7 = 0x80040002;
  }
  return uVar7;
}


