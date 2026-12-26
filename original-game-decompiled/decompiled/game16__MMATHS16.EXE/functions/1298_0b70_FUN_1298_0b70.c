
/* ==== FUN_1298_0b70 @ 1298:0b70 ==== 
 * signature: undefined __stdcall16far FUN_1298_0b70(void)
 * body: 1298:0b70-1298:0baa
 */

undefined4 __stdcall16far FUN_1298_0b70(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0) {
    *(uint *)param_1 = DAT_1610_009e * 4 + -0x7104;
    *(undefined2 *)((int)(long *)param_1 + 2) = 0x1608;
    DAT_1610_009e = DAT_1610_009e + 1;
    if (0xf < DAT_1610_009e) {
      DAT_1610_009e = 0x10;
    }
  }
  return CONCAT22(*(undefined2 *)((int)(long *)param_1 + 2),(int)*param_1);
}


