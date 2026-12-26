
/* ==== FUN_13a0_112c @ 13a0:112c ==== 
 * signature: undefined __stdcall16far FUN_13a0_112c(void)
 * body: 13a0:112c-13a0:123f
 */

void __stdcall16far
FUN_13a0_112c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_1c [6];
  undefined4 local_16;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = *param_3;
  uStack_c = param_3[1];
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  iVar2 = (int)param_6;
  local_4 = (int)*(char *)(iVar2 + 0x30);
  puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x10);
  FUN_10a8_1966((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),
                (long)*(int *)((int)*puVar1 + 0x3c),0);
  local_8 = FUN_1378_2b4a(*(undefined4 *)(iVar2 + 0x10));
  local_16 = DAT_1610_2d86;
  uStack_12 = DAT_1610_2d8a;
  FUN_10a0_1f8e();
  FUN_1378_0746(*(undefined4 *)(iVar2 + 0x10));
  FUN_10a8_112c(*(undefined4 *)(iVar2 + 0x10),0,local_1c,unaff_SS,8);
  FUN_10a0_1f8e();
  FUN_1018_00f6(local_4,local_4,&local_10,unaff_SS);
  FUN_10a8_14f8(param_1,1,&local_10,unaff_SS,param_5,param_6);
  puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x10);
  FUN_1160_0eea((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),0,local_8,
                (long)*(int *)((int)*puVar1 + 0x3c),0);
  FUN_1018_00f6(-local_4,-local_4,&local_10,unaff_SS);
  FUN_10a8_14f8(param_1,1,&local_10,unaff_SS,param_5,param_6);
  FUN_1080_0e30(local_8);
  return;
}


