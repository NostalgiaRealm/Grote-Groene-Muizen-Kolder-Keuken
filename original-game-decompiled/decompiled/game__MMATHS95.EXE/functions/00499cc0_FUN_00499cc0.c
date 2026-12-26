
/* ==== FUN_00499cc0 @ 00499cc0 ==== 
 * signature: uint __stdcall FUN_00499cc0(int * param_1, short * param_2)
 * body: 00499cc0-00499d6f
 */

uint FUN_00499cc0(int *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  short local_8;
  short sStack_6;
  
  puVar3 = *(undefined **)(*param_1 + 8);
  if (puVar3 != (undefined *)0x0) {
    sVar1 = *param_2;
    sVar2 = param_2[2];
    if ((*(int *)(*param_1 + 0x18) == -1) &&
       (uVar7 = FUN_00499c70(param_2,(short *)(puVar3 + 0x10)), (char)uVar7 == '\0')) {
      return uVar7;
    }
    local_8 = sVar1;
    sStack_6 = sVar2;
    FUN_00451910(&local_8);
    FUN_00457230(puVar3,sStack_6,local_8,'\0');
    FUN_004572b0(puVar3,(short)*(undefined4 *)(param_2 + 6) - param_2[2],
                 (short)*(undefined4 *)(param_2 + 4) - *param_2,'\x01');
  }
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 6);
  iVar6 = *param_1;
  *(uint *)(iVar6 + 0x2c) =
       CONCAT22((short)*(undefined4 *)(param_2 + 2),(short)*(undefined4 *)param_2);
  *(uint *)(iVar6 + 0x30) = CONCAT22((short)uVar5,(short)uVar4);
  return iVar6 + 0x2c;
}


