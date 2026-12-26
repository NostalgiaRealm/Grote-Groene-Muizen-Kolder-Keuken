
/* ==== FUN_1298_0ec2 @ 1298:0ec2 ==== 
 * signature: undefined __cdecl16far FUN_1298_0ec2(void)
 * body: 1298:0ec2-1298:0f0a
 */

void __cdecl16far FUN_1298_0ec2(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  FUN_1260_0390(0x1610);
  uVar2 = GETSYSCOLOR(0x1260,8);
  uVar1 = FUN_1270_0db4(uVar2);
  *(undefined2 *)0x86 = uVar1;
  uVar2 = GETSYSCOLOR(0x1270,2);
  uVar1 = FUN_1270_0db4(uVar2);
  *(undefined2 *)&DAT_1610_0088 = uVar1;
  uVar2 = GETSYSCOLOR(0x1270,3);
  uVar1 = FUN_1270_0db4(uVar2);
  *(undefined2 *)&DAT_1610_008a = uVar1;
  *(undefined2 *)&DAT_1610_0794 = 1;
  return;
}


