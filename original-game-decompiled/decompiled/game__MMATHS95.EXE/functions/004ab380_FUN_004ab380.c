
/* ==== FUN_004ab380 @ 004ab380 ==== 
 * signature: undefined __stdcall FUN_004ab380(undefined4 * param_1, short * param_2)
 * body: 004ab380-004ab3d9
 */

void FUN_004ab380(undefined4 *param_1,short *param_2)

{
  undefined4 uVar1;
  short sVar2;
  short local_c;
  short sStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined4 local_4;
  
  uVar1 = param_1[1];
  *(undefined4 *)param_2 = *param_1;
  *(undefined4 *)(param_2 + 2) = uVar1;
  local_8 = (short)DAT_00510ea6;
  uStack_6 = (undefined2)((uint)DAT_00510ea6 >> 0x10);
  local_4 = DAT_00510eaa;
  sVar2 = FUN_0047e5a0();
  local_8 = local_8 + sVar2;
  FUN_004ab6b0(param_2,&local_8,&local_c);
  FUN_00402190(param_2,sStack_a,local_c);
  return;
}


