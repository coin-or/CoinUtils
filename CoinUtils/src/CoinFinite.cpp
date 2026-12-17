/* $Id$ */
// Copyright (C) 2011, International Business Machines
// Corporation and others.  All Rights Reserved.
// This code is licensed under the terms of the Eclipse Public License (EPL).

#include "CoinFinite.hpp"
#include "CoinUtilsConfig.h"

#include <cfloat>

#ifdef HAVE_CMATH
#include <cmath>
#else
#ifdef HAVE_MATH_H
#include <math.h>
#endif
#endif

#ifdef HAVE_CIEEEFP
#include <cieeefp>
#else
#ifdef HAVE_IEEEFP_H
#include <ieeefp.h>
#endif
#endif

bool CoinFinite(double val)
{
#ifdef COIN_C_FINITE
  return COIN_C_FINITE(val) != 0;
#else
  // +-DBL_MAX count as infinite, as before; +-infinity and NaN now do too
  return val < DBL_MAX && val > -DBL_MAX;
#endif
}

bool CoinIsnan(double val)
{
#ifdef COIN_C_ISNAN
  return COIN_C_ISNAN(val) != 0;
#else
  // only NaN compares unequal to itself
  return val != val;
#endif
}

/* vi: softtabstop=2 shiftwidth=2 expandtab tabstop=2
*/
