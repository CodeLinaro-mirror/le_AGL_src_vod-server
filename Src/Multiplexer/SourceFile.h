/*
 * Video On Demand Samples
 *
 * Copyright (C) 2015 Microchip Technology Germany II GmbH & Co. KG
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 * You may also obtain this software under a propriety license from Microchip.
 * Please contact Microchip for further information.
 *
 */

/*----------------------------------------------------------*/
/*! \file
 *  \brief  This file contains the CSourceFile class.
 */
/*----------------------------------------------------------*/
#ifndef _SOURCEFILE_H_
#define _SOURCEFILE_H_
#include <stdio.h>
#include "Source.h"


/*----------------------------------------------------------*/
/*! \brief source streaming a file from HDD
 */
/*----------------------------------------------------------*/
class CSourceFile : public CSource
{
    FILE           *m_hFile;
    int64_t         m_nLength;
    char            m_szFileName[100];

    void Close();

public:
    /*----------------------------------------------------------*/
    /*! \brief Constructs Source instance
    *
    *   \param szFile - name of file to stream from
         *  \param autoDestroy - true, destroys it self, when the last listener gone
     */
    /*----------------------------------------------------------*/
    CSourceFile(const char *szFile, bool autoDestroy);


    /*----------------------------------------------------------*/
    /*! \brief Destructs Source instance
     */
    /*----------------------------------------------------------*/
    ~CSourceFile();




    /*----------------------------------------------------------*/
    /*! \brief called periodically to fill ring buffers of all
    *         listeners
     */
    /*----------------------------------------------------------*/
    bool FillBuffer();
};



#endif