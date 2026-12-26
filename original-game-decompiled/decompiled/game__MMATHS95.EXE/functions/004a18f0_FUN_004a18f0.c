
/* ==== FUN_004a18f0 @ 004a18f0 ==== 
 * signature: undefined __stdcall FUN_004a18f0(uint * param_1, uint * param_2)
 * body: 004a18f0-004a1995
 */

void FUN_004a18f0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_128;
  int local_124;
  undefined2 local_120 [4];
  int local_118 [70];
  
  FUN_00427cc0(local_118,(byte *)0x0,2);
  puVar1 = (uint *)FUN_00412cc0(4);
  iVar2 = FUN_00491460(puVar1,0x52475054,&local_124);
  if (iVar2 == 4) {
    FUN_00414aa0((undefined4 *)*puVar1,&local_128,4);
  }
  else {
    local_128 = DAT_0051a610;
  }
  FUN_00414330(puVar1);
  uVar3 = FUN_004c5d80(param_1,param_2,0,local_118,0,'\x01',local_128,2,local_120);
  if (((char)uVar3 != '\0') && (DAT_005125be == 0)) {
    uVar5 = *param_1;
    puVar4 = (undefined4 *)FUN_004010c0(uVar5);
    FUN_004a34c0(puVar4,uVar5);
  }
  return;
}


