
/* ==== FUN_00499aa0 @ 00499aa0 ==== 
 * signature: uint __stdcall FUN_00499aa0(int * param_1, ushort * param_2)
 * body: 00499aa0-00499b34
 */

uint FUN_00499aa0(int *param_1,ushort *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined *local_4;
  
  iVar1 = *param_1;
  puVar2 = *(undefined **)(iVar1 + 8);
  if (puVar2 != (undefined *)0x0) {
    FUN_00401700(&local_4);
    FUN_00401750(puVar2);
    uVar3 = *(undefined4 *)(puVar2 + 0x14);
    *(undefined4 *)param_2 = *(undefined4 *)(puVar2 + 0x10);
    *(undefined4 *)(param_2 + 2) = uVar3;
    FUN_00431db0((short *)param_2);
    FUN_00431db0((short *)(param_2 + 2));
    FUN_00433620((short *)param_2);
    FUN_00433620((short *)(param_2 + 2));
    uVar5 = FUN_00401750(local_4);
    return uVar5;
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_2 + 2) = uVar3;
  uVar4 = FUN_004016d0(param_2);
  uVar5 = CONCAT22(extraout_var,uVar4);
  if ((char)uVar4 != '\0') {
    iVar1 = *param_1;
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    uVar5 = iVar1 + 0x34;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_2 + 2) = uVar3;
  }
  return uVar5;
}


