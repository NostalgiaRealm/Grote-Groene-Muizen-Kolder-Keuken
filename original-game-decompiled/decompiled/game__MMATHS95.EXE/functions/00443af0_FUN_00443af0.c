
/* ==== FUN_00443af0 @ 00443af0 ==== 
 * signature: undefined4 __stdcall FUN_00443af0(undefined4 * param_1, uint param_2, uint param_3, uint * param_4)
 * body: 00443af0-00443c22
 */

int FUN_00443af0(undefined4 *param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint3 extraout_var;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  int *piVar8;
  
  bVar1 = FUN_0041ebe0(*param_1);
  if (!bVar1) {
    return (uint)extraout_var << 8;
  }
  piVar3 = (int *)FUN_00443a80(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_00415cc0(piVar3);
  psVar7 = (short *)0x0;
  if ((puVar4 != (undefined4 *)0x0) && (psVar7 = (short *)*puVar4, 1 < *psVar7)) {
    FUN_00402190((short *)*piVar3,25000,0);
    FUN_00402190((short *)(*piVar3 + 8),25000,0);
    iVar5 = *piVar3;
    uVar2 = FUN_00402540(*(int *)(iVar5 + 0x3e));
    *(undefined2 *)(iVar5 + 0x3c) = uVar2;
    FUN_0041aac0(param_2,param_3,piVar3);
    FUN_004abc80(piVar3);
    if (param_4 != (uint *)0x0) {
      FUN_00401360(param_4);
      FUN_00418cd0();
      piVar8 = piVar3;
      iVar5 = FUN_00410d10(param_4);
      FUN_00492570((byte *)*param_4,iVar5 - 1,piVar8);
      FUN_00418cd0();
      FUN_00401390(param_4);
    }
    FUN_00402190((short *)*piVar3,-25000,0);
    FUN_00402190((short *)(*piVar3 + 8),-25000,0);
    FUN_00443200(*param_1,'\x01');
    iVar5 = FUN_004011d0(*param_1);
    if (*(char *)(iVar5 + 0x1b) == '\x01') {
      FUN_004d0710(iVar5,(short)param_2);
    }
    FUN_004421c0(*param_1,0x2005);
    uVar6 = FUN_00438540(*param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)psVar7 & 0xffffff00;
}


