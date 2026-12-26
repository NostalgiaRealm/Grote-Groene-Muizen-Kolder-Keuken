
/* ==== FUN_1600_a638 @ 1600:a638 ==== 
 * signature: undefined __cdecl16far FUN_1600_a638(void)
 * body: 1600:a638-1600:a652;1600:a654-1600:a67c;1600:a67e-1600:a695
 */

/* WARNING: Removing unreachable block (ram,0x1600a68b) */

undefined2 __cdecl16far
FUN_1600_a638(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    uVar1 = 0x50;
  }
  else {
    lVar2 = _HWRITE(unaff_CS,param_5,param_6,param_3,param_4);
    if ((lVar2 != -1) && (CONCAT22(param_6,param_5) <= lVar2)) {
      return 0;
    }
    uVar1 = 0x53;
  }
  return uVar1;
}


