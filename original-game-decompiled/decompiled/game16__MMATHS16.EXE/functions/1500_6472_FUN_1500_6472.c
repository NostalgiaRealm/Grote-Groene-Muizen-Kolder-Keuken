
/* ==== FUN_1500_6472 @ 1500:6472 ==== 
 * signature: undefined __stdcall16far FUN_1500_6472(void)
 * body: 1500:6472-1500:64c1
 */

void __stdcall16far FUN_1500_6472(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (*(int *)0x8804 != 2)) {
    FUN_1058_0a96(*(undefined4 *)0x8806,*(undefined4 *)0x880a);
    DAT_1608_8806 = *param_1;
    DAT_1608_880a = ((undefined4 *)param_1)[1];
    FUN_1068_04e0(0x8806,0x1608);
  }
  return;
}


