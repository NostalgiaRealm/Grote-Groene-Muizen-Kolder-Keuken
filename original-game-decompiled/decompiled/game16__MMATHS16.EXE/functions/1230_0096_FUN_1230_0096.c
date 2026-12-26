
/* ==== FUN_1230_0096 @ 1230:0096 ==== 
 * signature: undefined __stdcall16far FUN_1230_0096(void)
 * body: 1230:0096-1230:0114;1230:0116-1230:0148
 */

void __stdcall16far
FUN_1230_0096(int param_1,int param_2,undefined2 param_3,char *param_4,undefined2 param_5)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  char local_3;
  
  cVar1 = FUN_1008_103c();
  do {
    local_8 = (char *)CONCAT22(param_5,(char *)local_8);
    local_e = (char *)CONCAT22(param_5,param_4);
    local_8 = (char *)FUN_1230_0000(&local_a,unaff_SS,param_4,param_5);
    param_5 = (undefined2)((ulong)local_8 >> 0x10);
    param_4 = (char *)local_8;
    if (local_8 == (char *)0x0) {
      return;
    }
    local_3 = *local_8;
    do {
      param_4 = param_4 + 1;
    } while (*param_4 == local_3);
    iVar2 = FUN_1008_103c();
  } while (((iVar2 != cVar1) || (local_a < param_2)) || (param_1 < local_a));
  lVar3 = FUN_1230_0000(0,param_4,param_5);
  if (lVar3 == 0) {
    *local_e = '\0';
    return;
  }
  LSTRCPY(0x1008,lVar3);
  return;
}


