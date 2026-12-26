
/* ==== FUN_0045e720 @ 0045e720 ==== 
 * signature: bool __stdcall FUN_0045e720(char param_1)
 * body: 0045e720-0045e759
 */

bool FUN_0045e720(char param_1)

{
  short sVar1;
  short local_2;
  
  sVar1 = FUN_0045e4f0(param_1 + 0x41,&local_2);
  if (sVar1 != -1) {
    return (&DAT_0050e6a0)[sVar1] == '\x02';
  }
  return false;
}


