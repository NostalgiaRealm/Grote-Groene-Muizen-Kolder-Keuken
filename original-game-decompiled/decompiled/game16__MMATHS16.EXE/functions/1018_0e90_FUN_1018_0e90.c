
/* ==== FUN_1018_0e90 @ 1018:0e90 ==== 
 * signature: undefined __stdcall16far FUN_1018_0e90(void)
 * body: 1018:0e90-1018:0ea4;1018:0ea6-1018:0eab
 */

undefined2 __stdcall16far FUN_1018_0e90(uint *param_1)

{
  uint uVar1;
  
  uVar1 = ((uint *)param_1)[1] | *param_1;
  if (uVar1 != 0) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return 0;
}


