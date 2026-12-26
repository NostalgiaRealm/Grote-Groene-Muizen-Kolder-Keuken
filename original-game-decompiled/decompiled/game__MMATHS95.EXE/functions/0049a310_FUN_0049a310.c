
/* ==== FUN_0049a310 @ 0049a310 ==== 
 * signature: undefined __stdcall FUN_0049a310(int * param_1)
 * body: 0049a310-0049a391
 */

void FUN_0049a310(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined *local_c;
  undefined4 local_8 [2];
  
  FUN_00401700(&local_c);
  FUN_00401750(DAT_00512ac6);
  FUN_004036d0(&DAT_00512ae6,local_8);
  puVar5 = (uint *)0x0;
  uVar4 = 0;
  puVar2 = (uint *)param_1[2];
  puVar3 = puVar2;
  puVar1 = (uint *)FUN_00410210(&DAT_00512ae6);
  FUN_00408a90((uint *)(DAT_00512ac6 + 2),puVar1,puVar2,puVar3,uVar4,puVar5);
  FUN_0049a1e0(param_1);
  FUN_00402560(&DAT_00512ae6,local_8);
  FUN_00407960(0x512ab0,(undefined4 *)param_1[2]);
  FUN_00401750(local_c);
  return;
}


