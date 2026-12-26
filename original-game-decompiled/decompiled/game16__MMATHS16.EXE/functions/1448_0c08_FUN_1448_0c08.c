
/* ==== FUN_1448_0c08 @ 1448:0c08 ==== 
 * signature: undefined __stdcall16far FUN_1448_0c08(void)
 * body: 1448:0c08-1448:0c42;1448:0c44-1448:0c62;1448:0c64-1448:0c68;1448:0c6a-1448:0c89
 */

long __stdcall16far FUN_1448_0c08(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_3e [58];
  undefined2 local_4;
  
  lVar3 = FUN_1450_1022(local_3e,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    return lVar3;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if ((piVar1[1] == 0) && ((*param_1 == 0x234 || (*param_1 == 0x240)))) {
    if (*(long *)(piVar1 + 2) == 0x243) {
      if (*(long *)(piVar1 + 4) != 0) {
        FUN_1568_0a92(*(undefined4 *)(piVar1 + 4));
        uVar2 = 0;
        goto LAB_1448_0c75;
      }
      uVar2 = 0xbbe;
    }
    else {
      uVar2 = 0xbbc;
    }
  }
  else {
    uVar2 = 0xbbb;
  }
  local_4 = 0x8004;
LAB_1448_0c75:
  FUN_1450_114c(local_3e,unaff_SS);
  return CONCAT22(local_4,uVar2);
}


