#ifndef __MATEWEATHER_H__
#define __MATEWEATHER_H__

/*
 *  todd kulesza <fflewddur@dropline.net>
 *
 *  This code released under the GNU GPL.
 *  Read the file COPYING for more information.
 *
 * main header file
 *
 */
#include <glib/gi18n-lib.h>

#include <gio/gio.h>

#include <mate-panel-applet.h>

#include <libmateweather/mateweather-prefs.h>

/* Radar map on by default. */
#define RADARMAP

G_BEGIN_DECLS

typedef struct _MateWeatherApplet {
	MatePanelApplet* applet;
	WeatherInfo* mateweather_info;

	GSettings* settings;

    gpointer location_request;
    gboolean automatic_location_valid;
    gdouble automatic_latitude;
    gdouble automatic_longitude;
    gdouble automatic_accuracy;

	GtkWidget* container;
	GtkWidget* box;
	GtkWidget* label;
	GtkWidget* image;

	MatePanelAppletOrient orient;
	guint size;
	guint timeout_tag;
	guint suncalc_timeout_tag;

	/* preferences  */
	MateWeatherPrefs mateweather_pref;

	GtkWidget* pref_dialog;

	/* dialog stuff */
	GtkWidget* details_dialog;
} MateWeatherApplet;

gchar *mateweather_get_effective_location_method (
    MateWeatherApplet *applet);

G_END_DECLS

#endif
