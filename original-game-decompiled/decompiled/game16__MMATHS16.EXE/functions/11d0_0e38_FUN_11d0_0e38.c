
/* ==== FUN_11d0_0e38 @ 11d0:0e38 ==== 
 * signature: undefined __stdcall16far FUN_11d0_0e38(void)
 * body: 11d0:0e38-11d0:0e5e;11d0:0e60-11d0:0ed1
 */

void __stdcall16far FUN_11d0_0e38(undefined2 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  if ((param_2 != '\0') && ((FUN_11d0_12d0(&local_a,unaff_SS), local_a != 8 || (local_6 < 0x2b)))) {
    FUN_14f8_2bfa();
    FUN_1058_0a96(local_a,local_6);
    return;
  }
  FUN_11d0_0408();
  if (param_2 != '\0') {
    uVar2 = FUN_14f8_1652(0,*(undefined2 *)0x8726,*(undefined4 *)0x8744);
    uVar1 = DAT_1610_2118;
    *(undefined2 *)0x8726 = uVar2;
    FUN_11d0_1206(*(undefined4 *)0x86f2);
    *(undefined2 *)0x873c = *(undefined2 *)((int)*(undefined4 *)0x86f2 + 0x16);
  }
  FUN_11d0_0d4a();
  return;
}


