
/* ==== FUN_1450_196e @ 1450:196e ==== 
 * signature: undefined __stdcall16far FUN_1450_196e(void)
 * body: 1450:196e-1450:19c1
 */

undefined4 __stdcall16far FUN_1450_196e(undefined2 *param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  undefined2 uStack_8;
  
  uStack_8 = 0;
  uVar2 = 0xffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  lVar4 = FUN_1530_16f2(~uVar2 - 1,0,param_2,param_3);
  if (-1 < lVar4) {
    *param_1 = (int)lVar4;
    ((undefined2 *)param_1)[1] = (int)((ulong)lVar4 >> 0x10);
  }
  else {
    uStack_8 = 0x8004;
  }
  return CONCAT22(uStack_8,(uint)(-1 >= lVar4));
}


