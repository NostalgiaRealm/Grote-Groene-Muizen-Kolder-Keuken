
/* ==== FUN_004f7420 @ 004f7420 ==== 
 * signature: undefined8 __cdecl FUN_004f7420(int param_1, int * param_2)
 * body: 004f7420-004f747a
 */

undefined8 __cdecl FUN_004f7420(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),&DAT_0051bd30);
    *(byte **)(param_1 + 0x28) = pbVar1;
  }
  puVar4 = local_8;
  uVar3 = 5;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,5,puVar4,8,*(undefined4 *)(param_1 + 0x28));
  if (iVar2 != 0) {
    uVar3 = 0;
    puVar4 = (undefined1 *)0x0;
  }
  return CONCAT44(puVar4,uVar3);
}


