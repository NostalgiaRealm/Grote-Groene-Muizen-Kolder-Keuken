
/* ==== FUN_00467ca0 @ 00467ca0 ==== 
 * signature: int __stdcall FUN_00467ca0(void)
 * body: 00467ca0-00467d19
 */

int FUN_00467ca0(void)

{
  short local_106;
  CHAR local_104 [260];
  
  FUN_004678f0(local_104,0x104);
  DAT_00511fc4 = FUN_0045e320(local_104,0,&local_106);
  if (local_106 == 0) {
    FUN_004110d0(1,8,(int)DAT_00511fc4);
    FUN_004110d0(1,9,DAT_005115b0);
    FUN_004110d0(1,10,DAT_005117b4);
    FUN_004110d0(1,0xb,DAT_005119b8);
  }
  return (int)local_106;
}


