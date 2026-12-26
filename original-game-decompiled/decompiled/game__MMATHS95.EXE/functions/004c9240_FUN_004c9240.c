
/* ==== FUN_004c9240 @ 004c9240 ==== 
 * signature: undefined4 __stdcall FUN_004c9240(void)
 * body: 004c9240-004c93e5
 */

undefined4 FUN_004c9240(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *extraout_EAX;
  int *extraout_EAX_00;
  int iVar3;
  int iVar4;
  size_t _Size;
  undefined2 *puVar5;
  int *piVar6;
  short sVar7;
  uint *puVar8;
  undefined2 uStack_18;
  undefined2 uStack_16;
  int local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8 [2];
  
  uVar2 = FUN_0044fa70();
  DAT_0051a70c = FUN_004f4980(0x90);
  if (DAT_0051a70c != (int *)0x0) {
    FUN_0044fb70(DAT_00512b80);
    FUN_0041b880(0x74696c6c,1);
    local_c = extraout_EAX;
    if (extraout_EAX != (int *)0x0) {
      puVar8 = (uint *)0x0;
      while( true ) {
        sVar7 = (short)puVar8;
        puVar5 = (undefined2 *)(sVar7 * 6 + *local_c);
        piVar6 = (int *)(sVar7 * 0x12 + *DAT_0051a70c);
        puVar8 = FUN_0041b880(0x74696c65,sVar7 + 1);
        if (extraout_EAX_00 == (int *)0x0) break;
        FUN_00421870((undefined1 *)puVar5);
        FUN_00421870((undefined1 *)(puVar5 + 1));
        FUN_00421870((undefined1 *)(puVar5 + 2));
        FUN_00401d90((undefined2 *)local_8,0,0,*puVar5,puVar5[1]);
        FUN_004c8650(puVar5[2],local_8,piVar6);
        if (DAT_005125be != 0) break;
        iVar3 = FUN_00402540(*piVar6);
        iVar4 = FUN_00402540((int)extraout_EAX_00);
        if (iVar3 == iVar4) {
          puVar1 = (undefined4 *)*piVar6;
          _Size = FUN_00402540((int)puVar1);
          FID_conflict__memcpy((void *)*puVar1,(void *)*extraout_EAX_00,_Size);
        }
        else {
          uStack_18 = (undefined2)*extraout_EAX_00;
          uStack_16 = (undefined2)((uint)*extraout_EAX_00 >> 0x10);
          local_14 = FUN_00402540((int)extraout_EAX_00);
          local_14 = local_14 + *extraout_EAX_00;
          local_10 = *(undefined4 *)*piVar6;
          for (iVar3 = FUN_00402540(*piVar6); 0 < iVar3; iVar3 = iVar3 - iVar4) {
            iVar4 = iVar3;
            if (0x7f < iVar3) {
              iVar4 = 0x7f;
            }
            FUN_00416060((int *)&uStack_18,local_14 - CONCAT22(uStack_16,uStack_18),&local_10,
                         (short)iVar4);
          }
        }
        FUN_0044c100((int)extraout_EAX_00);
        if (7 < (short)puVar8) {
          FUN_0044c100((int)local_c);
          FUN_0044fb70((short)uVar2);
          return 1;
        }
      }
    }
  }
  FUN_0044c100((int)local_c);
  FUN_0044fb70((short)uVar2);
  FUN_00468f30();
  return 0;
}


