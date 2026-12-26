
/* ==== FUN_0045f080 @ 0045f080 ==== 
 * signature: undefined __stdcall FUN_0045f080(void)
 * body: 0045f080-0045f0d3
 */

void FUN_0045f080(void)

{
  char local_80 [128];
  
  GetProfileStringA(&DAT_005184c4,s_sLongDate_005184d4,&DAT_00518014,local_80,0x80);
  if (local_80[0] != '\0') {
    lstrcpyA(&DAT_00513cb6,local_80);
    FUN_0045f0f0(DAT_0051843c,local_80);
  }
  return;
}


