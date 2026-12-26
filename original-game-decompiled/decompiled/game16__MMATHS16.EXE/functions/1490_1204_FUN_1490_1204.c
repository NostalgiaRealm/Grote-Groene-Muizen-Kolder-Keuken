
/* ==== FUN_1490_1204 @ 1490:1204 ==== 
 * signature: undefined __stdcall16far FUN_1490_1204(void)
 * body: 1490:1204-1490:129f
 */

void __stdcall16far
FUN_1490_1204(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_21e [69];
  undefined1 local_108 [262];
  
  FUN_1250_0cba(local_21e,unaff_SS,param_2);
  FUN_1198_0ede(local_108,unaff_SS,local_21e,unaff_SS,param_4);
  iVar3 = ((int *)DAT_1610_0cc8)[1];
  puVar4 = (undefined4 *)
           (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + *param_3 * 0x18 + 8) * 0x166 +
            *DAT_1610_0cc8 + -0x138);
  puVar6 = local_21e;
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
  FUN_1180_03c6(local_21e,unaff_SS);
  FUN_1180_06c6(local_108,unaff_SS,local_21e,unaff_SS);
  FUN_13d8_06c6(0,local_21e,unaff_SS,param_2,param_1);
  return;
}


