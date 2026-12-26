
/* ==== FUN_1030_01d0 @ 1030:01d0 ==== 
 * signature: undefined __stdcall16far FUN_1030_01d0(void)
 * body: 1030:01d0-1030:022b
 */

void __stdcall16far FUN_1030_01d0(undefined4 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_1010_0518(0x914a,0x1608);
  if (cVar1 == '\0') {
    FUN_1038_0cbc(&DAT_1608_914a,param_1,&DAT_1608_914a);
  }
  else {
    DAT_1608_914a = *param_1;
    DAT_1608_914e = ((undefined4 *)param_1)[1];
  }
  FUN_1010_0b22(&DAT_1608_914a,0x913e,0x1608,&DAT_1608_914a);
  return;
}


