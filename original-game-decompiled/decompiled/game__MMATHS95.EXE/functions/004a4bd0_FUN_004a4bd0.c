
/* ==== FUN_004a4bd0 @ 004a4bd0 ==== 
 * signature: char __stdcall FUN_004a4bd0(int * param_1, short param_2, int param_3)
 * body: 004a4bd0-004a4c44
 */

char FUN_004a4bd0(int *param_1,short param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int local_28 [10];
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x38) == 0) && (*(int *)(iVar1 + 0x3c) == 0)) {
    puVar2 = (undefined4 *)FUN_00412ce0(param_2);
    FUN_004132f0(local_28,*puVar2,(int)*(short *)(puVar2 + 2));
    FUN_00414050(local_28,0x4f4c4544,param_3);
    puVar3 = FUN_004a9900(local_28,0x4f4c4544,param_3);
    *(uint **)(iVar1 + 0x3c) = puVar3;
    return '\x01' - (puVar3 == (uint *)0x0);
  }
  return '\x01';
}


