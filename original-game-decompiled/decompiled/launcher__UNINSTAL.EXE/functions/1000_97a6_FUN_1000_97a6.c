
/* ==== FUN_1000_97a6 @ 1000:97a6 ==== 
 * signature: undefined __cdecl16near FUN_1000_97a6(void)
 * body: 1000:97a6-1000:9859
 */

undefined2 __cdecl16near FUN_1000_97a6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    local_4 = FUN_1000_1346(param_1 + 0x102,param_2);
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6();
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_2;
    iVar1 = FUN_1000_aa18(DAT_1008_0708,DAT_1008_070a,1,0,2,0,*(undefined2 *)(param_1 + 0x12e),
                          *(undefined2 *)(param_1 + 0x130),param_1 + 0x132,param_2);
    if (iVar2 == 0 && iVar1 == 0) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}


