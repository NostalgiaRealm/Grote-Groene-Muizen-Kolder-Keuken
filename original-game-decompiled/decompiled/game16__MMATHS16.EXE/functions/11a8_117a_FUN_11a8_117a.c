
/* ==== FUN_11a8_117a @ 11a8:117a ==== 
 * signature: undefined __stdcall16far FUN_11a8_117a(void)
 * body: 11a8:117a-11a8:11e1
 */

void __stdcall16far FUN_11a8_117a(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 local_21e [69];
  undefined1 local_108;
  undefined4 local_107 [65];
  
  local_108 = 0;
  puVar4 = local_107;
  for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  *(undefined1 *)puVar4 = 0;
  puVar4 = local_21e;
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_2;
  FUN_1180_03c6(local_21e,unaff_SS);
  FUN_1180_046a(&local_108,unaff_SS,local_21e,unaff_SS);
  FUN_1170_0f02(param_1,local_21e,unaff_SS);
  return;
}


