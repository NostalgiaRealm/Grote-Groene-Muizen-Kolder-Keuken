
/* ==== FUN_1558_0ec2 @ 1558:0ec2 ==== 
 * signature: undefined __stdcall16far FUN_1558_0ec2(void)
 * body: 1558:0ec2-1558:0ef0;1558:0ef2-1558:0f34
 */

undefined4 __stdcall16far FUN_1558_0ec2(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  local_a = 0;
  lVar2 = FUN_1010_02c0(*param_1);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_1040_0e20(&local_c,unaff_SS,*param_1);
  if (cVar1 != '\0') {
    local_a = FUN_1108_042a(*(undefined4 *)((int)lVar2 + 0x14));
    FUN_1040_0c48(local_c,*param_1);
  }
  return local_a;
}


