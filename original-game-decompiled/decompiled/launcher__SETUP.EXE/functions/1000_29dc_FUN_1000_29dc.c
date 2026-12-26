
/* ==== FUN_1000_29dc @ 1000:29dc ==== 
 * signature: undefined __stdcall16far FUN_1000_29dc(void)
 * body: 1000:29dc-1000:2a6d
 */

undefined4 __stdcall16far FUN_1000_29dc(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  uint local_6;
  uint local_4;
  
  uVar3 = 0x1008;
  if (param_3 == 0 && param_2 == (byte *)0x0) {
    *(undefined2 *)0x18 = 0xffff;
    *(undefined2 *)0x1a = 0xffff;
    local_6 = 0xffff;
    local_4 = 0xffff;
  }
  else {
    local_6 = *(uint *)0x18;
    local_4 = *(uint *)0x1a;
    while (param_1 != 0) {
      uVar1 = FUN_1000_0846(uVar3);
      puVar2 = (uint *)((uint)(*param_2 ^ (byte)local_6) * 4 + *(int *)&DAT_1008_042e);
      local_6 = uVar1 ^ *puVar2;
      local_4 = local_4 ^ puVar2[1];
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    }
    *(uint *)0x18 = local_6;
    *(uint *)0x1a = local_4;
  }
  return CONCAT22(~local_4,~local_6);
}


