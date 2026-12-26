
/* ==== FUN_1558_0e4c @ 1558:0e4c ==== 
 * signature: undefined __stdcall16far FUN_1558_0e4c(void)
 * body: 1558:0e4c-1558:0e7a;1558:0e7c-1558:0ec0
 */

ulong __stdcall16far FUN_1558_0e4c(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 local_c;
  ulong local_a;
  undefined2 local_4;
  
  local_a = 0;
  lVar3 = FUN_1010_02c0(*param_1);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_1040_0e20(&local_c,unaff_SS,*param_1);
  if (cVar1 != '\0') {
    uVar2 = FUN_1108_03fe(*(undefined4 *)((int)lVar3 + 0x14));
    local_a = (ulong)uVar2;
    FUN_1040_0c48(local_c,*param_1);
  }
  return local_a;
}


