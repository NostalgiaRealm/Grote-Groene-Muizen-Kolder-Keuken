
/* ==== FUN_1040_0724 @ 1040:0724 ==== 
 * signature: undefined __cdecl16far FUN_1040_0724(void)
 * body: 1040:0724-1040:0742;1040:0744-1040:074c
 */

void __cdecl16far FUN_1040_0724(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  
  uVar1 = (uint)(*(int *)&DAT_1610_0678 != 0);
  *(uint *)0x67c = uVar1;
  if (uVar1 != 0) {
    *(undefined2 *)0x2d5c = 0;
    return;
  }
  *(undefined2 *)0x2d5c = *(undefined2 *)&DAT_1610_060c;
  return;
}


