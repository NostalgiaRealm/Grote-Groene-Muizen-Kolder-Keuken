
/* ==== FUN_1000_bca0 @ 1000:bca0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bca0(void)
 * body: 1000:bca0-1000:bd81
 */

undefined2 __cdecl16far FUN_1000_bca0(void)

{
  undefined2 *in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  long lVar1;
  undefined2 local_e;
  
  local_e = 0;
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    *in_BX = 0;
    in_BX[1] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[2] = 0;
    in_BX[3] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[4] = 0;
    in_BX[5] = 0;
    local_e = (int)lVar1;
  }
  return local_e;
}


