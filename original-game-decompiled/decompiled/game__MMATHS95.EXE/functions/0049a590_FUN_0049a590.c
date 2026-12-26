
/* ==== FUN_0049a590 @ 0049a590 ==== 
 * signature: undefined __stdcall FUN_0049a590(int param_1, short param_2, uint * param_3)
 * body: 0049a590-0049a67a
 */

void FUN_0049a590(int param_1,short param_2,uint *param_3)

{
  uint *puVar1;
  short sVar2;
  uint local_14;
  uint local_10;
  short local_c [3];
  undefined4 local_6;
  undefined2 local_2;
  
  local_14 = *param_3;
  local_10 = param_3[1];
  sVar2 = (short)*(char *)(param_1 + 0x30);
  FUN_0041aac0(0,(int)*(short *)(**(int **)(param_1 + 0x10) + 0x3c),*(int **)(param_1 + 0x10));
  puVar1 = (uint *)FUN_004938d0(*(int **)(param_1 + 0x10));
  local_6 = DAT_00512be0;
  local_2 = DAT_00512be4;
  FUN_00418cd0();
  FUN_00491b90(*(int **)(param_1 + 0x10));
  FUN_0041a340(8,local_c,0,*(int **)(param_1 + 0x10));
  FUN_00418cd0();
  FUN_00402190((short *)&local_14,sVar2,sVar2);
  FUN_0041a740(param_1,param_2,&local_14,1);
  FUN_00424ef0(0,(int)*(short *)(**(int **)(param_1 + 0x10) + 0x3c),puVar1,0,
               *(int **)(param_1 + 0x10));
  FUN_00402190((short *)&local_14,-sVar2,-sVar2);
  FUN_0041a740(param_1,param_2,&local_14,1);
  FUN_00414330(puVar1);
  return;
}


